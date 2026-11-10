// rea decompile_all
// name: FUN_10016c610
// address: 0x10016c610
// body: available
// range: 0x10016c610-0x10016c6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10016c610(long param_1)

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
  undefined1 uVar11;
  uint6 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar15 = *(undefined8 *)(param_1 + 0x68);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  uVar9 = *(undefined1 *)(param_1 + 0x88);
  uVar2 = *(undefined8 *)(param_1 + 0x90);
  uVar6 = *(undefined8 *)(param_1 + 0x98);
  uVar3 = *(undefined8 *)(param_1 + 0xa0);
  uVar7 = *(undefined8 *)(param_1 + 0xa8);
  uVar4 = *(undefined8 *)(param_1 + 0xb0);
  uVar8 = *(undefined8 *)(param_1 + 0xb8);
  uVar13 = *(undefined8 *)(param_1 + 0xc0);
  uVar12 = *(uint6 *)(param_1 + 200);
  uVar10 = *(undefined1 *)(param_1 + 0xce);
  uVar16 = *(undefined8 *)(param_1 + 0x118);
  uVar11 = *(undefined1 *)(param_1 + 0x120);
  uVar14 = *(undefined8 *)(param_1 + 0x128);
  FUN_10000a20c(*(undefined8 *)(param_1 + 0x58),*(undefined1 *)(param_1 + 0x60));
  _swift_release(uVar15);
  FUN_1000654b4(uVar1,uVar5,uVar9);
  FUN_10002e9c0(uVar2,uVar6,uVar3,uVar7,uVar4,uVar8,uVar13,(ulong)uVar12,uVar10);
  FUN_10000a20c(uVar16,uVar11);
  _swift_release(uVar14);
  return param_1;
}

