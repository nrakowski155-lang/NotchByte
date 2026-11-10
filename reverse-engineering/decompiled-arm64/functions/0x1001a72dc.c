// rea decompile_all
// name: FUN_1001a72dc
// address: 0x1001a72dc
// body: available
// range: 0x1001a72dc-0x1001a74a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a72dc(long *param_1,undefined *param_2,byte *param_3)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_e0 [24];
  undefined *local_c8;
  undefined8 local_c0;
  undefined *puStack_b8;
  undefined8 uStack_b0;
  code *local_a8;
  long local_a0;
  undefined1 local_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  undefined1 local_60;
  
  if ((ulong)param_2 >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)param_2 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_2 & 0xffffffffffffff8);
    if ((long)param_2 < 0) {
      _Var1.unknown = param_2;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar6 < 1) {
    local_c8 = (undefined *)((ulong)*param_3 | 0x100);
    puStack_b8 = (undefined *)0x0;
    local_a8 = (code *)0x0;
    uStack_b0 = 0;
    local_a0 = 0;
  }
  else {
    lVar8 = *(long *)(param_3 + 0x20);
    _swift_bridgeObjectRetain();
    lVar2 = lVar8;
    _swift_retain();
    FUN_1001865ac();
    _swift_release(lVar8);
    puVar3 = &DAT_100624a48;
    _swift_getKeyPath(&DAT_100624a48);
    puVar4 = puVar3;
    local_90 = lVar2;
    FUN_1000a05d8();
    Observation::ObservationRegistrar::_access(&local_90,puVar3,puVar4);
    _swift_release(puVar3);
    lVar5 = _TtC9NotchNook4Tray::_selectedFiles;
    _swift_beginAccess(lVar2 + _TtC9NotchNook4Tray::_selectedFiles,auStack_e0,0,0);
    uVar7 = *(undefined8 *)(lVar2 + lVar5);
    _swift_bridgeObjectRetain(uVar7);
    _swift_release(lVar2);
    lVar5 = lVar8;
    _swift_retain();
    FUN_1001865ac();
    _swift_release(lVar8);
    puVar3 = &DAT_100624a70;
    _swift_getKeyPath();
    local_a8 = thunk_FUN_10017f044;
    local_c8 = puVar3;
    puStack_b8 = param_2;
    uStack_b0 = uVar7;
    local_a0 = lVar5;
  }
  local_c0 = 0;
  local_98 = lVar6 < 1;
  FUN_1001a7974();
  FUN_1001a79b4();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)&local_c8);
  param_1[1] = lStack_88;
  *param_1 = local_90;
  param_1[3] = lStack_78;
  param_1[2] = lStack_80;
  param_1[5] = lStack_68;
  param_1[4] = local_70;
  *(undefined1 *)(param_1 + 6) = local_60;
  return;
}

