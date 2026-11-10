// rea decompile_all
// name: FUN_1000cea90
// address: 0x1000cea90
// body: available
// range: 0x1000cea90-0x1000ceb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1000cea90(long param_1,code *param_2,code *param_3,code *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint6 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x50);
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  uVar13 = *(undefined8 *)(param_1 + 0x60);
  uVar11 = *(uint6 *)(param_1 + 0x68);
  uVar9 = *(undefined1 *)(param_1 + 0x6e);
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  uVar8 = *(undefined8 *)(param_1 + 0x80);
  uVar12 = *(undefined8 *)(param_1 + 0x88);
  uVar10 = *(undefined1 *)(param_1 + 0x90);
  (*param_2)(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
             *(undefined1 *)(param_1 + 0x28));
  (*param_3)(uVar1,uVar5,uVar2,uVar6,uVar3,uVar7,uVar13,(ulong)uVar11,uVar9);
  (*param_4)(uVar4,uVar8,uVar12,uVar10);
  return param_1;
}

