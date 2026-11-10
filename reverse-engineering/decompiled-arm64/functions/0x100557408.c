// rea decompile_all
// name: FUN_100557408
// address: 0x100557408
// body: available
// range: 0x100557408-0x1005574d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100557408(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  if (param_1[1] != 0) {
    lVar7 = param_2[1];
    if (lVar7 != 0) {
      *param_1 = *param_2;
      param_1[1] = lVar7;
      _swift_bridgeObjectRelease();
      uVar6 = param_2[3];
      uVar5 = param_1[3];
      param_1[2] = param_2[2];
      param_1[3] = uVar6;
      _swift_bridgeObjectRelease(uVar5);
      goto LAB_10055745c;
    }
    FUN_1005573b0(param_1);
  }
  uVar6 = *param_2;
  uVar8 = param_2[3];
  uVar5 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar6;
  param_1[3] = uVar8;
  param_1[2] = uVar5;
LAB_10055745c:
  uVar6 = param_1[4];
  param_1[4] = param_2[4];
  _swift_release(uVar6);
  uVar6 = param_1[5];
  param_1[5] = param_2[5];
  _swift_release(uVar6);
  uVar6 = param_1[6];
  param_1[6] = param_2[6];
  _swift_release(uVar6);
  uVar6 = param_2[8];
  uVar5 = param_1[8];
  param_1[7] = param_2[7];
  param_1[8] = uVar6;
  _swift_bridgeObjectRelease(uVar5);
  uVar3 = *(undefined2 *)(param_2 + 0xb);
  uVar1 = *(undefined1 *)((long)param_2 + 0x5a);
  uVar6 = param_1[9];
  uVar5 = param_1[10];
  uVar2 = *(undefined1 *)((long)param_1 + 0x5a);
  uVar8 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar8;
  uVar4 = *(undefined2 *)(param_1 + 0xb);
  *(undefined2 *)(param_1 + 0xb) = uVar3;
  *(undefined1 *)((long)param_1 + 0x5a) = uVar1;
  FUN_100553d10(uVar6,uVar5,uVar4,uVar2);
  return param_1;
}

