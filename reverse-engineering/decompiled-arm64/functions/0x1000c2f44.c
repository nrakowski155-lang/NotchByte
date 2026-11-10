// rea decompile_all
// name: FUN_1000c2f44
// address: 0x1000c2f44
// body: available
// range: 0x1000c2f44-0x1000c307b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000c2f44(undefined8 param_1,undefined8 param_2,VerticalAlignment param_3,
                  undefined8 param_4,byte param_5)

{
  undefined *puVar1;
  VerticalAlignment VVar2;
  undefined8 uVar3;
  byte bVar4;
  undefined8 uVar5;
  
  puVar1 = &DAT_10070c418;
  _swift_allocObject(&DAT_10070c418,0x38,7);
  *(undefined8 *)(puVar1 + 0x10) = param_2;
  *(undefined **)(puVar1 + 0x18) = param_3.unknown;
  *(undefined8 *)(puVar1 + 0x20) = param_4;
  puVar1[0x28] = param_5 & 1;
  *(undefined8 *)(puVar1 + 0x30) = param_1;
  _swift_retain(param_2);
  FUN_10001d688(param_3.unknown,param_4,param_5 & 1);
  VVar2 = SwiftUI::VerticalAlignment::get_firstTextBaseline(param_3);
  FUN_1000025c4(&DAT_1007606f0);
  FUN_1000025c4();
  FUN_100043604();
  FUN_1000c3f28();
  bVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  FUN_1004a4208();
  puVar1 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  *(undefined8 *)(puVar1 + 0x20) = uVar3;
  *(undefined **)(puVar1 + 0x28) = VVar2.unknown;
  puVar1[0x30] = bVar4 & 1;
  *(undefined8 *)(puVar1 + 0x38) = uVar5;
  return;
}

