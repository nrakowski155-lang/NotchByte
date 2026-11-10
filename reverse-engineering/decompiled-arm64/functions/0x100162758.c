// rea decompile_all
// name: FUN_100162758
// address: 0x100162758
// body: available
// range: 0x100162758-0x100162817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100162758(VerticalAlignment param_1)

{
  VerticalAlignment VVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  byte bVar5;
  
  VVar1 = SwiftUI::VerticalAlignment::get_firstTextBaseline(param_1);
  FUN_1000025c4(&DAT_100766060);
  FUN_1001629b0(&DAT_100766070,&DAT_100766060,FUN_1000f4114);
  uVar2 = 0;
  uVar4 = 0xe000000000000000;
  bVar5 = 0;
  FUN_1004a4334();
  puVar3 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar3 + 0x18) = 2;
  *(undefined8 *)(puVar3 + 0x10) = 1;
  *(undefined8 *)(puVar3 + 0x20) = uVar2;
  *(undefined8 *)(puVar3 + 0x28) = uVar4;
  puVar3[0x30] = bVar5 & 1;
  *(undefined **)(puVar3 + 0x38) = VVar1.unknown;
  return;
}

