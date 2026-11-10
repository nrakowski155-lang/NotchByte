// rea decompile_all
// name: FUN_100147a54
// address: 0x100147a54
// body: available
// range: 0x100147a54-0x100147d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100147a54(byte param_1,long *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  undefined1 auStack_110 [16];
  long local_100;
  byte local_f8;
  long local_e8;
  long local_e0;
  long lStack_d8;
  double dStack_d0;
  long lStack_c8;
  long local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined8 uStack_a9;
  undefined1 auStack_a0 [64];
  
  puVar3 = PTR___type_metadata_for____1007028d0;
  if ((param_1 & 1) == 0) {
    lStack_d8 = param_2[0x11];
    local_e0 = param_2[0x10];
    lStack_c8 = param_2[0x13];
    dVar7 = (double)param_2[0x12];
    local_c0 = param_2[0x14];
    uStack_b8 = (undefined7)param_2[0x15];
    uStack_a9 = *(undefined8 *)((long)param_2 + 0xb7);
    uStack_b1 = (undefined1)*(undefined8 *)((long)param_2 + 0xaf);
    uStack_b0 = (undefined7)((ulong)*(undefined8 *)((long)param_2 + 0xaf) >> 8);
    dStack_d0 = dVar7;
    FUN_10002fe1c(&local_e0,FUN_10002e95c);
    FUN_1001879c8(auStack_a0);
    FUN_10002fe1c(&local_e0,FUN_10002e9c0);
    lVar5 = param_2[0x29];
    lVar6 = param_2[0x2a];
    uVar1 = (undefined1)param_2[0x2b];
    FUN_100065498(lVar5,lVar6,uVar1);
    FUN_100187dd0(lVar5,lVar6,uVar1);
    FUN_1000654b4(lVar5,lVar6,uVar1);
    if (DAT_100759b00 != -1) {
      _swift_once(&DAT_100759b00,FUN_100037340);
    }
    lVar5 = DAT_100782a80;
    lVar6 = param_2[3];
    puVar3 = &DAT_100620930;
    _swift_getKeyPath(&DAT_100620930);
    local_e8 = lVar5;
    puVar4 = &DAT_10075ff68;
    FUN_100002a04(&DAT_10075ff68,FUN_100037cfc,&TargetProtocolConformanceDescriptor_100613044);
    Observation::ObservationRegistrar::_access(&local_e8,puVar3,puVar4);
    _swift_release(puVar3);
    lVar5 = *(long *)(lVar5 + _TtC9NotchNook17FullscreenMonitor::_fullScreenStateDict);
    _swift_bridgeObjectRetain(lVar5);
    if (*(long *)(lVar5 + 0x10) != 0) {
      _swift_bridgeObjectRetain(lVar5);
      FUN_10000ea14(lVar6);
      _swift_bridgeObjectRelease(lVar5);
    }
    puVar3 = PTR___type_metadata_for____1007028d0;
    _swift_bridgeObjectRelease(lVar5);
    lVar5 = *param_2;
    FUN_100110d04(auStack_a0,dVar7 == 0.0);
  }
  else {
    lVar5 = *param_2;
    puVar4 = &DAT_100620958;
    _swift_getKeyPath(&DAT_100620958);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_f8 = 3;
    puVar2 = &DAT_10075e688;
    local_100 = lVar5;
    local_e0 = lVar5;
    FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
    Observation::ObservationRegistrar::_withMutation
              (&local_e0,puVar4,FUN_10014aaa4,auStack_110,puVar3 + 8,puVar2);
    _swift_release(puVar4);
  }
  puVar4 = &DAT_1006209a8;
  _swift_getKeyPath(&DAT_1006209a8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_f8 = param_1 & 1;
  puVar2 = &DAT_10075e688;
  local_100 = lVar5;
  local_e8 = lVar5;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_withMutation
            (&local_e8,puVar4,FUN_10014a664,auStack_110,puVar3 + 8,puVar2);
  _swift_release(puVar4);
  return;
}

