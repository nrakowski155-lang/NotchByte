// rea decompile_all
// name: FUN_1000be758
// address: 0x1000be758
// body: available
// range: 0x1000be758-0x1000be817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000be758(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar12 = param_1[1];
  uVar1 = param_1[3];
  uVar4 = param_1[4];
  uVar7 = *(undefined1 *)(param_1 + 5);
  uVar2 = param_1[6];
  uVar5 = param_1[7];
  uVar8 = *(undefined1 *)(param_1 + 8);
  uVar3 = param_1[9];
  uVar6 = param_1[10];
  uVar9 = *(undefined1 *)(param_1 + 0xb);
  uVar11 = param_1[0xc];
  uVar10 = *(undefined1 *)(param_1 + 0xd);
  _swift_release(*param_1);
  _swift_release(uVar12);
  FUN_1000087c0(uVar1,uVar4,uVar7);
  FUN_1000087c0(uVar2,uVar5,uVar8);
  FUN_1000087c0(uVar3,uVar6,uVar9);
  FUN_10000a20c(uVar11,uVar10);
  return param_1;
}

