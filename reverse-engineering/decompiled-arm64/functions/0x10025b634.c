// rea decompile_all
// name: FUN_10025b634
// address: 0x10025b634
// body: available
// range: 0x10025b634-0x10025b727 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_10025b634(int *param_1,int *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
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
    if (uVar1 != 1) {
      *(undefined8 *)param_1 = *(undefined8 *)param_2;
    }
    else {
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      uVar4 = *(undefined8 *)(param_2 + 0x26);
      uVar3 = *(undefined8 *)(param_2 + 0x24);
      *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      *(undefined8 *)(param_1 + 0x26) = uVar4;
      *(undefined8 *)(param_1 + 0x24) = uVar3;
      uVar2 = *(undefined8 *)(param_2 + 0x28);
      uVar4 = *(undefined8 *)(param_2 + 0x2e);
      uVar3 = *(undefined8 *)(param_2 + 0x2c);
      *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0x2a);
      *(undefined8 *)(param_1 + 0x28) = uVar2;
      *(undefined8 *)(param_1 + 0x2e) = uVar4;
      *(undefined8 *)(param_1 + 0x2c) = uVar3;
      uVar2 = *(undefined8 *)(param_2 + 0x10);
      uVar4 = *(undefined8 *)(param_2 + 0x16);
      uVar3 = *(undefined8 *)(param_2 + 0x14);
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
      *(undefined8 *)(param_1 + 0x10) = uVar2;
      *(undefined8 *)(param_1 + 0x16) = uVar4;
      *(undefined8 *)(param_1 + 0x14) = uVar3;
      uVar2 = *(undefined8 *)(param_2 + 0x18);
      uVar4 = *(undefined8 *)(param_2 + 0x1e);
      uVar3 = *(undefined8 *)(param_2 + 0x1c);
      *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
      *(undefined8 *)(param_1 + 0x18) = uVar2;
      *(undefined8 *)(param_1 + 0x1e) = uVar4;
      *(undefined8 *)(param_1 + 0x1c) = uVar3;
      uVar2 = *(undefined8 *)param_2;
      uVar4 = *(undefined8 *)(param_2 + 6);
      uVar3 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)param_1 = uVar2;
      *(undefined8 *)(param_1 + 6) = uVar4;
      *(undefined8 *)(param_1 + 4) = uVar3;
      uVar2 = *(undefined8 *)(param_2 + 8);
      uVar4 = *(undefined8 *)(param_2 + 0xe);
      uVar3 = *(undefined8 *)(param_2 + 0xc);
      *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 8) = uVar2;
      *(undefined8 *)(param_1 + 0xe) = uVar4;
      *(undefined8 *)(param_1 + 0xc) = uVar3;
    }
    *(bool *)(param_1 + 0x30) = uVar1 == 1;
  }
  return param_1;
}

