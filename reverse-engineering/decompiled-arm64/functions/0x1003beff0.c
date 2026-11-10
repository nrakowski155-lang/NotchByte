// rea decompile_all
// name: FUN_1003beff0
// address: 0x1003beff0
// body: available
// range: 0x1003beff0-0x1003bf0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003beff0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte *unaff_x20;
  undefined1 auVar8 [16];
  
  bVar5 = *unaff_x20;
  uVar2 = 0xeb00000000646572;
  uVar4 = 0x6975716552676973;
  if (bVar5 != 4) {
    uVar2 = 0xec00000064657a69;
    uVar4 = 0x726f687475616e75;
  }
  uVar1 = 0x726574614c797274;
  if (bVar5 != 3) {
    uVar1 = uVar4;
  }
  uVar4 = 0xe800000000000000;
  if (bVar5 != 3) {
    uVar4 = uVar2;
  }
  uVar2 = 0x80000001005bfbe0;
  uVar6 = 0xd000000000000010;
  if (bVar5 != 1) {
    uVar2 = 0xed0000726f727245;
    uVar6 = 0x6c616e7265746e69;
  }
  uVar3 = 0xea00000000006c75;
  uVar7 = 0x6673736563637573;
  if (bVar5 != 0) {
    uVar3 = uVar2;
    uVar7 = uVar6;
  }
  if (bVar5 < 3) {
    uVar4 = uVar3;
    uVar1 = uVar7;
  }
  auVar8._8_8_ = uVar4;
  auVar8._0_8_ = uVar1;
  return auVar8;
}

