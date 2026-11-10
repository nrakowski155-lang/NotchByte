// rea decompile_all
// name: FUN_10007d37c
// address: 0x10007d37c
// body: available
// range: 0x10007d37c-0x10007d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_10007d37c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar1 = *param_1;
  uVar6 = param_1[1];
  uVar2 = param_1[4];
  uVar7 = param_1[5];
  uVar3 = param_1[6];
  uVar8 = param_1[7];
  uVar4 = param_1[8];
  uVar9 = param_1[9];
  uVar15 = param_1[10];
  uVar14 = param_1[0xc];
  uVar12 = param_1[0xe];
  uVar13 = param_1[0x12];
  uVar5 = param_1[0x1b];
  uVar10 = param_1[0x1c];
  uVar11 = *(undefined1 *)(param_1 + 0x1d);
  _swift_bridgeObjectRelease(param_1[3]);
  _swift_release(uVar6);
  _swift_release(uVar1);
  FUN_10007d1ac(uVar2,uVar7,uVar3,uVar8);
  FUN_10007d1ac(uVar4,uVar9,uVar15);
  _swift_bridgeObjectRelease(uVar13);
  _swift_bridgeObjectRelease(uVar12);
  _swift_bridgeObjectRelease(uVar14);
  FUN_10007d46c(uVar5,uVar10,uVar11);
  return param_1;
}

