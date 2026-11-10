// rea decompile_all
// name: FUN_1000cc30c
// address: 0x1000cc30c
// body: available
// range: 0x1000cc30c-0x1000cc57b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000cc30c(long *param_1)

{
  undefined8 uVar1;
  State SVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined1 uVar8;
  double dVar9;
  long local_e0;
  long lStack_d8;
  double dStack_d0;
  long lStack_c8;
  long local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined8 uStack_a9;
  undefined1 local_a0;
  undefined7 uStack_9f;
  
  if (DAT_100759b00 != -1) {
    _swift_once(&DAT_100759b00,FUN_100037340);
  }
  lVar6 = DAT_100782a80;
  lVar7 = param_1[10];
  puVar3 = &DAT_100619ba0;
  _swift_getKeyPath();
  local_e0 = lVar6;
  puVar4 = &DAT_10075ff68;
  FUN_100002a04(&DAT_10075ff68,FUN_100037cfc,&TargetProtocolConformanceDescriptor_100613044);
  puVar5 = puVar3;
  Observation::ObservationRegistrar::_access(&local_e0,puVar3,puVar4);
  _swift_release(puVar3);
  lVar6 = *(long *)(lVar6 + _TtC9NotchNook17FullscreenMonitor::_fullScreenStateDict);
  _swift_bridgeObjectRetain(lVar6);
  if (*(long *)(lVar6 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar6);
    FUN_10000ea14();
    if (((ulong)puVar5 & 1) != 0) {
      uVar8 = *(undefined1 *)(*(long *)(lVar6 + 0x38) + lVar7);
      _swift_bridgeObjectRelease(lVar6);
      goto LAB_1000cc430;
    }
    _swift_bridgeObjectRelease(lVar6);
  }
  uVar8 = 0;
LAB_1000cc430:
  _swift_bridgeObjectRelease(lVar6);
  lStack_d8 = param_1[3];
  local_e0 = param_1[2];
  puVar3 = &DAT_10075e518;
  local_a0 = uVar8;
  FUN_1000025c4();
  SwiftUI::State::set_wrappedValue((State *)&local_e0,&local_a0,puVar3);
  lStack_d8 = param_1[1];
  local_e0 = *param_1;
  SVar2.unfulfilled = 0xa0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  uVar1 = CONCAT71(uStack_9f,local_a0);
  lStack_d8 = param_1[0xe];
  local_e0 = param_1[0xd];
  lStack_c8 = param_1[0x10];
  dVar9 = (double)param_1[0xf];
  local_c0 = param_1[0x11];
  uStack_b8 = (undefined7)param_1[0x12];
  uStack_a9 = *(undefined8 *)((long)param_1 + 0x9f);
  uStack_b1 = (undefined1)*(undefined8 *)((long)param_1 + 0x97);
  uStack_b0 = (undefined7)((ulong)*(undefined8 *)((long)param_1 + 0x97) >> 8);
  dStack_d0 = dVar9;
  FUN_10002fe1c(&local_e0,FUN_10002e95c);
  FUN_1001879c8(&local_a0);
  FUN_10002fe1c(&local_e0,FUN_10002e9c0);
  lVar6 = param_1[4];
  lVar7 = param_1[5];
  uVar8 = (undefined1)param_1[6];
  FUN_100065498(lVar6,lVar7,uVar8);
  FUN_100187dd0(lVar6,lVar7,uVar8);
  FUN_1000654b4(lVar6,lVar7,uVar8);
  SwiftUI::State::get_wrappedValue((State)(char)puVar3);
  FUN_100110d04(&local_a0,dVar9 == 0.0);
  _swift_release(uVar1);
  return;
}

