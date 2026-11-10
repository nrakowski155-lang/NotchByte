// rea decompile_all
// name: FUN_10051840c
// address: 0x10051840c
// body: available
// range: 0x10051840c-0x1005184f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 * FUN_10051840c(undefined8 *param_1)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar14 = param_1[1];
  uVar1 = param_1[3];
  uVar6 = param_1[4];
  uVar2 = param_1[5];
  uVar7 = param_1[6];
  uVar3 = param_1[7];
  uVar8 = param_1[8];
  uVar4 = param_1[9];
  uVar9 = param_1[10];
  uVar12 = param_1[0xd];
  uVar11 = param_1[0xf];
  uVar13 = param_1[0x16];
  uVar5 = param_1[0x1a];
  uVar10 = param_1[0x1b];
  _swift_retain(*param_1);
  _swift_retain(uVar14);
  _swift_bridgeObjectRetain(uVar1);
  FUN_10007d87c(uVar6,uVar2,uVar7,uVar3);
  FUN_10007d87c(uVar8,uVar4,uVar9);
  _swift_retain(uVar10);
  _swift_bridgeObjectRetain(uVar12);
  _swift_bridgeObjectRetain(uVar11);
  _swift_bridgeObjectRetain(uVar13);
  _swift_retain(uVar5);
  return param_1;
}

