// rea decompile_all
// name: FUN_10025b2e8
// address: 0x10025b2e8
// body: available
// range: 0x10025b2e8-0x10025b413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10025b2e8(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  
  uVar6 = (uint)*(byte *)(param_2 + 0x30);
  if (1 < *(byte *)(param_2 + 0x30)) {
    uVar6 = *param_2 + 2;
  }
  if (uVar6 != 1) {
    *param_1 = *(undefined8 *)param_2;
    _swift_retain();
  }
  else {
    *(short *)param_1 = (short)*param_2;
    uVar1 = *(undefined8 *)(param_2 + 4);
    param_1[1] = *(undefined8 *)(param_2 + 2);
    param_1[2] = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 8);
    param_1[3] = *(undefined8 *)(param_2 + 6);
    param_1[4] = uVar1;
    uVar2 = *(undefined8 *)(param_2 + 0xc);
    param_1[5] = *(undefined8 *)(param_2 + 10);
    param_1[6] = uVar2;
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    param_1[7] = *(undefined8 *)(param_2 + 0xe);
    param_1[8] = uVar3;
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    param_1[9] = *(undefined8 *)(param_2 + 0x12);
    param_1[10] = uVar4;
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    param_1[0xb] = *(undefined8 *)(param_2 + 0x16);
    param_1[0xc] = uVar5;
    *(char *)(param_1 + 0xd) = (char)param_2[0x1a];
    lVar8 = *(long *)(param_2 + 0x22);
    param_1[0x12] = *(undefined8 *)(param_2 + 0x24);
    param_1[0x11] = lVar8;
    pcVar7 = (code *)**(undefined8 **)(lVar8 + -8);
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(uVar1);
    _swift_bridgeObjectRetain(uVar2);
    _swift_bridgeObjectRetain(uVar3);
    _swift_bridgeObjectRetain(uVar4);
    _swift_bridgeObjectRetain(uVar5);
    (*pcVar7)(param_1 + 0xe,param_2 + 0x1c,lVar8);
    lVar8 = *(long *)(param_2 + 0x2c);
    param_1[0x17] = *(undefined8 *)(param_2 + 0x2e);
    param_1[0x16] = lVar8;
    (*(code *)**(undefined8 **)(lVar8 + -8))(param_1 + 0x13,param_2 + 0x26);
  }
  *(bool *)(param_1 + 0x18) = uVar6 == 1;
  return param_1;
}

