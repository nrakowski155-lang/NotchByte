// rea decompile_all
// name: FUN_10026ca9c
// address: 0x10026ca9c
// body: available
// range: 0x10026ca9c-0x10026cbff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10026ca9c(byte param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (5 < param_1) {
    uVar11 = 0x64695f67726f;
    if (param_1 != 10) {
      uVar11 = 0xd000000000000010;
    }
    uVar4 = 0xe600000000000000;
    if (param_1 != 10) {
      uVar4 = 0x80000001005a9be0;
    }
    uVar6 = 0xef646574726f7070;
    uVar8 = 0x75735f65636e6f6e;
    if (param_1 != 9) {
      uVar6 = uVar4;
      uVar8 = uVar11;
    }
    uVar11 = 0x65765f6c69616d65;
    uVar4 = 0xee00646569666972;
    if (param_1 != 7) {
      uVar11 = 0xd000000000000010;
      uVar4 = 0x80000001005a9bb0;
    }
    uVar5 = 0x707865;
    if (param_1 != 6) {
      uVar5 = uVar11;
    }
    uVar11 = 0xe300000000000000;
    if (param_1 != 6) {
      uVar11 = uVar4;
    }
    if (param_1 < 9) {
      uVar6 = uVar11;
      uVar8 = uVar5;
    }
    auVar13._8_8_ = uVar6;
    auVar13._0_8_ = uVar8;
    return auVar13;
  }
  uVar10 = 0x647561;
  if (param_1 != 4) {
    uVar10 = 0x746169;
  }
  uVar7 = 0x627573;
  if (param_1 != 3) {
    uVar7 = uVar10;
  }
  puVar3 = &DAT_6c69616d65;
  if (param_1 != 1) {
    puVar3 = (undefined1 *)0x737369;
  }
  puVar1 = &DAT_e500000000000000;
  if (param_1 != 1) {
    puVar1 = (undefined1 *)0xe300000000000000;
  }
  puVar2 = &DAT_65636e6f6e;
  if (param_1 != 0) {
    puVar2 = puVar3;
  }
  puVar3 = &DAT_e500000000000000;
  if (param_1 != 0) {
    puVar3 = puVar1;
  }
  puVar1 = (undefined1 *)0xe300000000000000;
  puVar9 = (undefined1 *)(ulong)uVar7;
  if (param_1 < 3) {
    puVar1 = puVar3;
    puVar9 = puVar2;
  }
  auVar12._8_8_ = puVar1;
  auVar12._0_8_ = puVar9;
  return auVar12;
}

