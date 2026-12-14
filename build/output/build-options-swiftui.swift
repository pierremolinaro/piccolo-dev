//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

fileprivate let SELECTED_COMPILER_TOOL_INDEX_PREFKEY = "selected.compiler.tool.index"
fileprivate let display_version_PREFKEY = "build-option:display_version"
fileprivate let display_help_PREFKEY = "build-option:display_help"
fileprivate let quiet_PREFKEY = "build-option:quiet"
fileprivate let outputConcreteSyntaxTree_PREFKEY = "build-option:outputConcreteSyntaxTree"
fileprivate let log_file_read_PREFKEY = "build-option:log_file_read"
fileprivate let do_not_generate_any_file_PREFKEY = "build-option:do_not_generate_any_file"
fileprivate let treat_warnings_as_error_PREFKEY = "build-option:treat_warnings_as_error"
fileprivate let no_color_PREFKEY = "build-option:no_color"
fileprivate let generateAssembly_PREFKEY = "build-option:generateAssembly"
fileprivate let output_C_Array_PREFKEY = "build-option:output_C_Array"
fileprivate let ouputListingFile_PREFKEY = "build-option:ouputListingFile"
fileprivate let performOptimizations_PREFKEY = "build-option:performOptimizations"
fileprivate let generateGraphvizFiles_PREFKEY = "build-option:generateGraphvizFiles"
fileprivate let doNotWarnRecursive_PREFKEY = "build-option:doNotWarnRecursive"
fileprivate let doNotReorderCluster_PREFKEY = "build-option:doNotReorderCluster"
fileprivate let outputDeviceList_PREFKEY = "build-option:outputDeviceList"
fileprivate let outputPic18DeviceList_PREFKEY = "build-option:outputPic18DeviceList"
fileprivate let outputMidrangeDeviceList_PREFKEY = "build-option:outputMidrangeDeviceList"
fileprivate let outputBaselineDeviceList_PREFKEY = "build-option:outputBaselineDeviceList"
fileprivate let max_errors_PREFKEY = "build-option:max_errors"
fileprivate let max_warnings_PREFKEY = "build-option:max_warnings"
fileprivate let emit_issue_json_file_PREFKEY = "build-option:emit_issue_json_file"
fileprivate let outputKeywordList_PREFKEY = "build-option:outputKeywordList"
fileprivate let mode_PREFKEY = "build-option:mode"
fileprivate let optimizationFlags_PREFKEY = "build-option:optimizationFlags"
fileprivate let memoryDescription_PREFKEY = "build-option:memoryDescription"
fileprivate let registerDescription_PREFKEY = "build-option:registerDescription"
fileprivate let configDescription_PREFKEY = "build-option:configDescription"
fileprivate let exportDeviceFiles_PREFKEY = "build-option:exportDeviceFiles"

//--------------------------------------------------------------------------------------------------
//   Options View
//--------------------------------------------------------------------------------------------------

struct OptionView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private let mCompilerTools : [CompilerTool] = compilerTools ()
  @AppStorage(SELECTED_COMPILER_TOOL_INDEX_PREFKEY) private var mSelectedCompilerIndex = 0
  @State private var mCommandLine = compilerCommandExplained ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // Bool options
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @AppStorage(display_version_PREFKEY) private var display_version : Bool = false
  @AppStorage(display_help_PREFKEY) private var display_help : Bool = false
  @AppStorage(quiet_PREFKEY) private var quiet : Bool = false
  @AppStorage(outputConcreteSyntaxTree_PREFKEY) private var outputConcreteSyntaxTree : Bool = false
  @AppStorage(log_file_read_PREFKEY) private var log_file_read : Bool = false
  @AppStorage(do_not_generate_any_file_PREFKEY) private var do_not_generate_any_file : Bool = false
  @AppStorage(treat_warnings_as_error_PREFKEY) private var treat_warnings_as_error : Bool = false
  @AppStorage(no_color_PREFKEY) private var no_color : Bool = false
  @AppStorage(generateAssembly_PREFKEY) private var generateAssembly : Bool = false
  @AppStorage(output_C_Array_PREFKEY) private var output_C_Array : Bool = false
  @AppStorage(ouputListingFile_PREFKEY) private var ouputListingFile : Bool = false
  @AppStorage(performOptimizations_PREFKEY) private var performOptimizations : Bool = false
  @AppStorage(generateGraphvizFiles_PREFKEY) private var generateGraphvizFiles : Bool = false
  @AppStorage(doNotWarnRecursive_PREFKEY) private var doNotWarnRecursive : Bool = false
  @AppStorage(doNotReorderCluster_PREFKEY) private var doNotReorderCluster : Bool = false
  @AppStorage(outputDeviceList_PREFKEY) private var outputDeviceList : Bool = false
  @AppStorage(outputPic18DeviceList_PREFKEY) private var outputPic18DeviceList : Bool = false
  @AppStorage(outputMidrangeDeviceList_PREFKEY) private var outputMidrangeDeviceList : Bool = false
  @AppStorage(outputBaselineDeviceList_PREFKEY) private var outputBaselineDeviceList : Bool = false

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // UInt options (ATTENTION UINT ---> Int)
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @AppStorage(max_errors_PREFKEY) private var max_errors : Int = 0
  @AppStorage(max_warnings_PREFKEY) private var max_warnings : Int = 0

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // String options
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @AppStorage(emit_issue_json_file_PREFKEY) private var emit_issue_json_file : String = ""
  @AppStorage(outputKeywordList_PREFKEY) private var outputKeywordList : String = ""
  @AppStorage(mode_PREFKEY) private var mode : String = ""
  @AppStorage(optimizationFlags_PREFKEY) private var optimizationFlags : String = ""
  @AppStorage(memoryDescription_PREFKEY) private var memoryDescription : String = ""
  @AppStorage(registerDescription_PREFKEY) private var registerDescription : String = ""
  @AppStorage(configDescription_PREFKEY) private var configDescription : String = ""
  @AppStorage(exportDeviceFiles_PREFKEY) private var exportDeviceFiles : String = ""

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  // Body
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @ViewBuilder var body : some View {
    VStack {
      HStack {
        Picker("Compiler", selection: self.$mSelectedCompilerIndex) {
          ForEach (self.mCompilerTools, id: \.id) { tool in
            Text (tool.url.lastPathComponent).tag (tool.id)
          }
        }.pickerStyle (.automatic)
        Spacer ()
      }
      ScrollView {
        VStack (alignment: .leading) {
          Toggle ("Display version", isOn: self.$display_version)
          Toggle ("Display help", isOn: self.$display_help)
          Toggle ("Quiet output", isOn: self.$quiet)
          Toggle ("Generate the concrete syntax tree, in .dot format (suitable for Graphviz)", isOn: self.$outputConcreteSyntaxTree)
          Toggle ("Log every file read", isOn: self.$log_file_read)
          Toggle ("Do not generate any file", isOn: self.$do_not_generate_any_file)
          Toggle ("Treat warnings as errors", isOn: self.$treat_warnings_as_error)
          Toggle ("Do not issue colored messages (Unix Only)", isOn: self.$no_color)
          Toggle ("Generate also an assembly language text file (with .asm extension)", isOn: self.$generateAssembly)
          Toggle ("Generate output code in a C header file and C source file", isOn: self.$output_C_Array)
          Toggle ("Output a list file", isOn: self.$ouputListingFile)
          Toggle ("Perform code optimizations", isOn: self.$performOptimizations)
          Toggle ("Generate Graphviz files  containing block invocation, block sorting constraints, ...", isOn: self.$generateGraphvizFiles)
          Toggle ("Do not warn when there are recursive routines (PIC18 compiler only)", isOn: self.$doNotWarnRecursive)
          Toggle ("Do not try to re order blocks for using relatives branches (PIC18 compiler only)", isOn: self.$doNotReorderCluster)
          Toggle ("Output the list of supported devices", isOn: self.$outputDeviceList)
          Toggle ("Output the list of supported pic18 devices", isOn: self.$outputPic18DeviceList)
          Toggle ("Output the list of supported mid-range devices", isOn: self.$outputMidrangeDeviceList)
          Toggle ("Output the list of supported baseline devices", isOn: self.$outputBaselineDeviceList)
          HStack { Text ("Stop after the given number of errors has been reached") ; TextField ("", value: self.$max_errors, format: .number.precision (.fractionLength (0))) }
          HStack { Text ("Stop after the given number of warnings has been reached") ; TextField ("", value: self.$max_warnings, format: .number.precision (.fractionLength (0))) }
          HStack { Text ("Emit a JSON file that contains all compilation issues") ; TextField ("", text: self.$emit_issue_json_file) }
          HStack { Text ("Output a Latex file containing keyword list") ; TextField ("", text: self.$outputKeywordList) }
          HStack { Text ("'lexical-only', 'syntax-only' or 'latex'") ; TextField ("", text: self.$mode) }
          HStack { Text ("Fine tuning of optimizations (PIC18 compiler only)") ; TextField ("", text: self.$optimizationFlags) }
          HStack { Text ("Output the RAM, ROM and EEPROM description of the device named by string") ; TextField ("", text: self.$memoryDescription) }
          HStack { Text ("Output the special register description of the device named by string") ; TextField ("", text: self.$registerDescription) }
          HStack { Text ("Output the configuration register description of the device named by string") ; TextField ("", text: self.$configDescription) }
          HStack { Text ("Export device definition files to the directory named by string") ; TextField ("", text: self.$exportDeviceFiles) }
        }.padding ()
      }.background (.white)
      HStack { Text ("Build Command") ; Spacer () }
      TextEditor (text: .constant (self.mCommandLine))
      .font (.system (size: 12).monospaced())
      .frame (height: 64)
    }.padding ()
    .onReceive (NotificationCenter.default.publisher (for: UserDefaults.didChangeNotification)) { _ in
      self.mCommandLine = compilerCommandExplained ()
    }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------

private func compilerCommandExplained () -> String {
  let command : CommandLineToolInvocation = commandLineToolInvocation ()
  var result = command.tool.lastPathComponent
  for arg in command.arguments {
    result += " " + arg
  }
  return result
}

//--------------------------------------------------------------------------------------------------

struct CommandLineToolInvocation {
  let tool : URL
  let arguments : [String]
}

//--------------------------------------------------------------------------------------------------

func commandLineToolInvocation () -> CommandLineToolInvocation {
  let ud = UserDefaults.standard
  let compilerTools : [CompilerTool] = compilerTools ()
  let selectedCompilerIndex : Int = ud.integer (forKey: SELECTED_COMPILER_TOOL_INDEX_PREFKEY)
  let tool = compilerTools [selectedCompilerIndex].url
  var arguments = [String] ()
  if ud.bool (forKey: display_version_PREFKEY) {
    arguments.append ("--version")
  }
  if ud.bool (forKey: display_help_PREFKEY) {
    arguments.append ("--help")
  }
  if ud.bool (forKey: quiet_PREFKEY) {
    arguments.append ("--quiet")
  }
  if ud.bool (forKey: outputConcreteSyntaxTree_PREFKEY) {
    arguments.append ("--output-concrete-syntax-tree")
  }
  if ud.bool (forKey: log_file_read_PREFKEY) {
    arguments.append ("--log-file-read")
  }
  if ud.bool (forKey: do_not_generate_any_file_PREFKEY) {
    arguments.append ("--no-file-generation")
  }
  if ud.bool (forKey: treat_warnings_as_error_PREFKEY) {
    arguments.append ("--Werror")
  }
  if ud.bool (forKey: no_color_PREFKEY) {
    arguments.append ("--no-color")
  }
  if ud.bool (forKey: generateAssembly_PREFKEY) {
    arguments.append ("--asm")
  }
  if ud.bool (forKey: output_C_Array_PREFKEY) {
    arguments.append ("--output-c-files")
  }
  if ud.bool (forKey: ouputListingFile_PREFKEY) {
    arguments.append ("--list")
  }
  if ud.bool (forKey: performOptimizations_PREFKEY) {
    arguments.append ("--optimize")
  }
  if ud.bool (forKey: generateGraphvizFiles_PREFKEY) {
    arguments.append ("--generate-graphviz-files")
  }
  if ud.bool (forKey: doNotWarnRecursive_PREFKEY) {
    arguments.append ("--no-warning-on-recursive-routines")
  }
  if ud.bool (forKey: doNotReorderCluster_PREFKEY) {
    arguments.append ("--no-relative-resolution")
  }
  if ud.bool (forKey: outputDeviceList_PREFKEY) {
    arguments.append ("--device-list")
  }
  if ud.bool (forKey: outputPic18DeviceList_PREFKEY) {
    arguments.append ("--pic18")
  }
  if ud.bool (forKey: outputMidrangeDeviceList_PREFKEY) {
    arguments.append ("--midrange")
  }
  if ud.bool (forKey: outputBaselineDeviceList_PREFKEY) {
    arguments.append ("--baseline")
  }
  do{
    let v : Int = ud.integer (forKey: max_errors_PREFKEY)
    if v != 0 {
      arguments.append ("--max-errors=" + String (v))
    }
  }
  do{
    let v : Int = ud.integer (forKey: max_warnings_PREFKEY)
    if v != 0 {
      arguments.append ("--max-warnings=" + String (v))
    }
  }
  do{
    let v : String = ud.string (forKey: emit_issue_json_file_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--emit-issue-json-file=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: outputKeywordList_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--output-keyword-list-file=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: mode_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--mode=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: optimizationFlags_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--optimization-flags=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: memoryDescription_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--memory=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: registerDescription_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--registers=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: configDescription_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--configuration=" + v)
    }
  }
  do{
    let v : String = ud.string (forKey: exportDeviceFiles_PREFKEY) ?? ""
    if v != "" {
      arguments.append ("--export=" + v)
    }
  }
  return CommandLineToolInvocation (tool: tool, arguments: arguments)
}

//--------------------------------------------------------------------------------------------------

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2


