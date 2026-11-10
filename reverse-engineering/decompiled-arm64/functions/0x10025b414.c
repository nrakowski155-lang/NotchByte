// rea decompile_all
// name: FUN_10025b414
// address: 0x10025b414
// body: available
// range: 0x10025b414-0x10025b5ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_10025b414(int *param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  code *pcVar8;
  
  if (param_1 != param_2) {
    uVar1 = (uint)*(byte *)(param_1 + 0x30);
    if (1 < *(byte *)(param_1 + 0x30)) {
      uVar1 = *param_1 + 2;
    }
    if (uVar1 == 1) {
      _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 4));
      _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 8));
      _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0xc));
      _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x10));
      _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x14));
      _swift_bridgeObjectRelease(*(undefined8 *)(param_1 + 0x18));
      FUN_100009f08(param_1 + 0x1c);
      FUN_100009f08(param_1 + 0x26);
    }
    else {
      _swift_release(*(undefined8 *)param_1);
    }
    uVar1 = (uint)*(byte *)(param_2 + 0x30);
    if (1 < *(byte *)(param_2 + 0x30)) {
      uVar1 = *param_2 + 2;
    }
    if (uVar1 == 1) {
      *(char *)param_1 = (char)*param_2;
      *(undefined1 *)((long)param_1 + 1) = *(undefined1 *)((long)param_2 + 1);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
      uVar2 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 8) = uVar2;
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
      uVar3 = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 0xc) = uVar3;
      *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = uVar4;
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
      uVar5 = *(undefined8 *)(param_2 + 0x14);
      *(undefined8 *)(param_1 + 0x14) = uVar5;
      *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
      uVar6 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = uVar6;
      *(char *)(param_1 + 0x1a) = (char)param_2[0x1a];
      lVar7 = *(long *)(param_2 + 0x22);
      *(long *)(param_1 + 0x22) = lVar7;
      *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
      pcVar8 = (code *)**(undefined8 **)(lVar7 + -8);
      _swift_bridgeObjectRetain();
      _swift_bridgeObjectRetain(uVar2);
      _swift_bridgeObjectRetain(uVar3);
      _swift_bridgeObjectRetain(uVar4);
      _swift_bridgeObjectRetain(uVar5);
      _swift_bridgeObjectRetain(uVar6);
      (*pcVar8)(param_1 + 0x1c,param_2 + 0x1c,lVar7);
      lVar7 = *(long *)(param_2 + 0x2c);
      *(long *)(param_1 + 0x2c) = lVar7;
      *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
      (*(code *)**(undefined8 **)(lVar7 + -8))(param_1 + 0x26,param_2 + 0x26);
      *(undefined1 *)(param_1 + 0x30) = 1;
    }
    else {
      *(undefined8 *)param_1 = *(undefined8 *)param_2;
      *(undefined1 *)(param_1 + 0x30) = 0;
      _swift_retain();
    }
  }
  return param_1;
}

