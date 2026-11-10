// rea decompile_all
// name: FUN_1003cd094
// address: 0x1003cd094
// body: available
// range: 0x1003cd094-0x1003cd11f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003cd094(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar1 = _malloc(0xd1);
  *param_1 = puVar1;
  uVar2 = *param_2;
  uVar3 = unaff_x20[4];
  uVar5 = unaff_x20[7];
  uVar4 = unaff_x20[6];
  puVar1[5] = unaff_x20[5];
  puVar1[4] = uVar3;
  puVar1[7] = uVar5;
  puVar1[6] = uVar4;
  *(undefined2 *)(puVar1 + 8) = *(undefined2 *)(unaff_x20 + 8);
  uVar5 = *unaff_x20;
  uVar4 = unaff_x20[3];
  uVar3 = unaff_x20[2];
  puVar1[1] = unaff_x20[1];
  *puVar1 = uVar5;
  puVar1[3] = uVar4;
  puVar1[2] = uVar3;
  FUN_1003ccb30(puVar1 + 9,uVar2);
  puVar1[0x17] = puVar1[0xe];
  puVar1[0x16] = puVar1[0xd];
  puVar1[0x19] = puVar1[0x10];
  puVar1[0x18] = puVar1[0xf];
  *(undefined1 *)(puVar1 + 0x1a) = *(undefined1 *)(puVar1 + 0x11);
  puVar1[0x13] = puVar1[10];
  puVar1[0x12] = puVar1[9];
  puVar1[0x15] = puVar1[0xc];
  puVar1[0x14] = puVar1[0xb];
  auVar6._8_8_ = puVar1 + 0x12;
  auVar6._0_8_ = FUN_1003cd120;
  return auVar6;
}

