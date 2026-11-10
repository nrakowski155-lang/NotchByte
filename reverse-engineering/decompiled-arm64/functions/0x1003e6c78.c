// rea decompile_all
// name: FUN_1003e6c78
// address: 0x1003e6c78
// body: available
// range: 0x1003e6c78-0x1003e6e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003e6c78(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar2);
  plVar3 = param_1 + 1;
  lVar4 = *plVar3;
  plVar5 = param_2 + 1;
  lVar1 = *plVar5;
  if (lVar4 == 0) {
    if (lVar1 == 0) {
      lVar1 = *plVar5;
      uVar6 = param_2[4];
      uVar2 = param_2[3];
      param_1[2] = param_2[2];
      *plVar3 = lVar1;
      param_1[4] = uVar6;
      param_1[3] = uVar2;
      uVar6 = param_2[6];
      uVar2 = param_2[5];
      uVar8 = param_2[8];
      uVar7 = param_2[7];
      uVar9 = param_2[9];
      uVar11 = param_2[0xc];
      uVar10 = param_2[0xb];
      param_1[10] = param_2[10];
      param_1[9] = uVar9;
      param_1[0xc] = uVar11;
      param_1[0xb] = uVar10;
      param_1[6] = uVar6;
      param_1[5] = uVar2;
      param_1[8] = uVar8;
      param_1[7] = uVar7;
    }
    else {
      param_1[1] = lVar1;
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      param_1[6] = param_2[6];
      param_1[7] = param_2[7];
      param_1[8] = param_2[8];
      uVar2 = param_2[9];
      param_1[9] = uVar2;
      param_1[10] = param_2[10];
      param_1[0xb] = param_2[0xb];
      param_1[0xc] = param_2[0xc];
      _swift_bridgeObjectRetain();
      _swift_unknownObjectRetain(uVar2);
    }
  }
  else if (lVar1 == 0) {
    FUN_1003e6e34(plVar3);
    lVar1 = *plVar5;
    uVar6 = param_2[4];
    uVar2 = param_2[3];
    param_1[2] = param_2[2];
    *plVar3 = lVar1;
    param_1[4] = uVar6;
    param_1[3] = uVar2;
    uVar2 = param_2[9];
    uVar7 = param_2[0xc];
    uVar6 = param_2[0xb];
    uVar11 = param_2[6];
    uVar10 = param_2[5];
    uVar9 = param_2[8];
    uVar8 = param_2[7];
    param_1[10] = param_2[10];
    param_1[9] = uVar2;
    param_1[0xc] = uVar7;
    param_1[0xb] = uVar6;
    param_1[6] = uVar11;
    param_1[5] = uVar10;
    param_1[8] = uVar9;
    param_1[7] = uVar8;
  }
  else {
    param_1[1] = lVar1;
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRelease(lVar4);
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    uVar2 = param_1[9];
    param_1[9] = param_2[9];
    _swift_unknownObjectRetain();
    _swift_unknownObjectRelease(uVar2);
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[0xc] = param_2[0xc];
  }
  uVar2 = param_1[0xd];
  param_1[0xd] = param_2[0xd];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar2);
  uVar2 = param_1[0xe];
  param_1[0xe] = param_2[0xe];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar2);
  return param_1;
}

