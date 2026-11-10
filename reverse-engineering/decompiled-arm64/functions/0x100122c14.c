// rea decompile_all
// name: FUN_100122c14
// address: 0x100122c14
// body: available
// range: 0x100122c14-0x100122d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100122c14(long *param_1,long param_2,long param_3)

{
  long lVar1;
  Alignment AVar2;
  char *pcVar3;
  void *pvVar4;
  Alignment width;
  String SVar5;
  String SVar6;
  long local_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  lVar1 = param_2;
  FUN_1001223bc();
  AVar2.unknown = &DAT_100761e40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue((State)(char)AVar2.unknown);
  width.unknown = *(undefined **)(param_3 + 0x28);
  SwiftUI::Alignment::get_center(AVar2);
  pcVar3 = (char *)0x0;
  pvVar4 = (void *)0x1;
  SwiftUI::_FrameLayout::_init(width);
  SVar5 = Swift::CustomStringConvertible::get_description();
  SVar6.bridgeObject = pvVar4;
  SVar6.str = pcVar3;
  Swift::String::append(SVar5,SVar6);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  *param_1 = lVar1;
  *(bool *)(param_1 + 1) = param_2 <= local_78;
  param_1[2] = (long)FUN_100122d1c;
  param_1[3] = 0;
  param_1[5] = lStack_68;
  param_1[4] = local_70;
  param_1[7] = lStack_58;
  param_1[6] = lStack_60;
  param_1[9] = lStack_48;
  param_1[8] = local_50;
  param_1[10] = 0x2d726162;
  param_1[0xb] = -0x1c00000000000000;
  return;
}

