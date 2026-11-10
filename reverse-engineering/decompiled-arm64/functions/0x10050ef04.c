// rea decompile_all
// name: FUN_10050ef04
// address: 0x10050ef04
// body: available
// range: 0x10050ef04-0x10050ef93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10050ef04(Color param_1,Color param_2,undefined8 param_3,undefined8 param_4)

{
  Stop SVar1;
  Stop SVar2;
  Stop SVar3;
  CGFloat location;
  undefined8 uVar4;
  undefined8 uVar5;
  
  location.unknown = param_2.unknown;
  _swift_retain();
  uVar4 = 0;
  SVar1 = SwiftUI::Gradient::Stop::init(param_1,location);
  _swift_retain();
  uVar5 = 0x3ff0000000000000;
  SVar2 = SwiftUI::Gradient::Stop::init(param_2,location);
  SVar3 = SVar1;
  FUN_10050f64c(uVar4,uVar5,SVar1.unknown,SVar2.unknown,param_3,param_4);
  _swift_release(SVar1.unknown);
  _swift_release(SVar2.unknown);
  return SVar3.unknown;
}

