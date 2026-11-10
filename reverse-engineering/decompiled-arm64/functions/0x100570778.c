// rea decompile_all
// name: FUN_100570778
// address: 0x100570778
// body: available
// range: 0x100570778-0x100570847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100570778(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  Text TVar3;
  byte bVar4;
  undefined8 uVar5;
  String SVar6;
  
  uVar5 = *param_2;
  puVar1 = &DAT_1007819e0;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  *(undefined **)(puVar1 + 0x38) = PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48;
  puVar2 = puVar1;
  FUN_100571dac();
  *(undefined **)(puVar1 + 0x40) = puVar2;
  *(undefined8 *)(puVar1 + 0x20) = uVar5;
  SVar6 = (extension_Foundation)::Swift::String::_init();
  bVar4 = (byte)SVar6.str;
  FUN_10053be08();
  puVar1 = PTR___type_metadata_for_Swift_String_100701480;
  TVar3 = SwiftUI::Text::_init();
  *param_1 = TVar3.unknown;
  param_1[1] = puVar1;
  *(byte *)(param_1 + 2) = bVar4 & 1;
  param_1[3] = param_5;
  *(undefined2 *)(param_1 + 4) = 1;
  param_1[5] = uVar5;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = uVar5;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}

