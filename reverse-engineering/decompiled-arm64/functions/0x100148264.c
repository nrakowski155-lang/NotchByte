// rea decompile_all
// name: FUN_100148264
// address: 0x100148264
// body: available
// range: 0x100148264-0x10014843f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100148264(long param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 local_e0;
  undefined8 uStack_d8;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined8 uStack_a9;
  undefined1 auStack_a0 [64];
  long local_58;
  
  uStack_d8 = *(undefined8 *)(param_1 + 0x88);
  local_e0 = *(undefined8 *)(param_1 + 0x80);
  uStack_c8 = *(undefined8 *)(param_1 + 0x98);
  dVar7 = *(double *)(param_1 + 0x90);
  local_c0 = *(undefined8 *)(param_1 + 0xa0);
  uStack_b8 = (undefined7)*(undefined8 *)(param_1 + 0xa8);
  uStack_a9 = *(undefined8 *)(param_1 + 0xb7);
  uStack_b1 = (undefined1)*(undefined8 *)(param_1 + 0xaf);
  uStack_b0 = (undefined7)((ulong)*(undefined8 *)(param_1 + 0xaf) >> 8);
  dStack_d0 = dVar7;
  FUN_10002fe1c(&local_e0,FUN_10002e95c);
  FUN_1001879c8(auStack_a0);
  FUN_10002fe1c(&local_e0,FUN_10002e9c0);
  uVar6 = *(undefined8 *)(param_1 + 0x148);
  uVar1 = *(undefined8 *)(param_1 + 0x150);
  uVar2 = *(undefined1 *)(param_1 + 0x158);
  FUN_100065498(uVar6,uVar1,uVar2);
  FUN_100187dd0(uVar6,uVar1,uVar2);
  FUN_1000654b4(uVar6,uVar1,uVar2);
  if (DAT_100759b00 != -1) {
    _swift_once(&DAT_100759b00,FUN_100037340);
  }
  lVar5 = DAT_100782a80;
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  puVar3 = &DAT_100620930;
  _swift_getKeyPath(&DAT_100620930);
  local_58 = lVar5;
  puVar4 = &DAT_10075ff68;
  FUN_100002a04(&DAT_10075ff68,FUN_100037cfc,&TargetProtocolConformanceDescriptor_100613044);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  lVar5 = *(long *)(lVar5 + _TtC9NotchNook17FullscreenMonitor::_fullScreenStateDict);
  _swift_bridgeObjectRetain(lVar5);
  if (*(long *)(lVar5 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar5);
    FUN_10000ea14(uVar6);
    _swift_bridgeObjectRelease(lVar5);
  }
  _swift_bridgeObjectRelease(lVar5);
  FUN_100110d04(auStack_a0,dVar7 == 0.0);
  return;
}

