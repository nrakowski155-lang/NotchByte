// rea decompile_all
// name: FUN_100005184
// address: 0x100005184
// body: available
// range: 0x100005184-0x1000055df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000055d8 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100005184(_ArrayBuffer param_1,long param_2)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  byte bVar3;
  undefined *puVar4;
  OS_os_log *pOVar5;
  OS_os_log *pOVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  EnvironmentValues EVar9;
  Animation AVar10;
  undefined8 *puVar11;
  URL UVar12;
  __int64 _Var13;
  long extraout_x8;
  undefined *puVar14;
  long extraout_x8_00;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined *puVar19;
  long lVar20;
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  uint local_74;
  undefined *local_68;
  
  if (((ulong)param_1.unknown & 1) != 0) {
    FUN_100003f3c();
    if ((ulong)param_1.unknown >> 0x3e == 0) {
      lVar15 = *(long *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = param_1.unknown & 0xffffffffffffff8;
      if ((long)param_1.unknown < 0) {
        _Var1.unknown = param_1.unknown;
      }
      lVar15 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (lVar15 == 0) {
      _swift_bridgeObjectRelease(param_1.unknown);
      return;
    }
    if (lVar15 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1000055e0);
      (*pcVar2)();
    }
    local_74 = (uint)*(byte *)(param_2 + 0x58);
    puVar19 = *(undefined **)(param_2 + 0x50);
    local_80 = (ulong)param_1.unknown & 0xc000000000000001;
    _swift_bridgeObjectRetain(param_1.unknown);
    lVar17 = 0;
    uStack_88 = 0;
    local_90 = 0x8200102;
    do {
      AVar10.unknown = puVar19;
      if (local_80 == 0) {
        lVar18 = *(long *)(param_1.unknown + lVar17 * 8 + 0x20);
        _swift_retain(lVar18);
        if (local_74 == 0) goto LAB_100005268;
LAB_100005240:
        _swift_retain();
        puVar4 = puVar19;
      }
      else {
        lVar18 = lVar17;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar17,param_1);
        if (local_74 != 0) goto LAB_100005240;
LAB_100005268:
        bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
        puVar4 = puVar19;
        _swift_retain_n(puVar19,2);
        static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
        pOVar5 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)puVar4);
        if ((bVar3 & 1) == 0) {
          os::_os_log(puVar4,0x100000000,pOVar5,
                      "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                      ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
        }
        else {
          pOVar6 = pOVar5;
          _os_log_type_enabled(pOVar5,(uint)puVar4 & 0xff);
          if (((ulong)pOVar6 & 1) != 0) {
            puVar7 = (undefined4 *)0xc;
            _swift_slowAlloc(0xc,0xffffffffffffffff);
            puVar14 = (undefined *)0x20;
            _swift_slowAlloc(0x20,0xffffffffffffffff);
            *puVar7 = (int)local_90;
            uVar8 = 0x79617254;
            local_68 = puVar14;
            FUN_10018db6c(0x79617254,0xe400000000000000,&local_68);
            *(undefined8 *)(puVar7 + 1) = uVar8;
            __os_log_impl(0x100000000,pOVar5,(uint)puVar4 & 0xff,
                          "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                          ,puVar7,0xc);
            FUN_100009f08(puVar14);
            _swift_slowDealloc(puVar14,0xffffffffffffffff,0xffffffffffffffff);
            _swift_slowDealloc(puVar7,0xffffffffffffffff,0xffffffffffffffff);
          }
        }
        EVar9 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
        lVar20 = *(long *)(EVar9.unknown + -8);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
        lVar16 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
        SwiftUI::EnvironmentValues::init();
        _swift_getAtKeyPath(&local_68,lVar16,puVar19);
        _swift_release(puVar19);
        (**(code **)(lVar20 + 8))(lVar16,EVar9.unknown);
        _swift_release();
        puVar4 = local_68;
      }
      AVar10 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar10);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      SwiftUI::_withAnimation();
      _swift_release(AVar10.unknown);
      puVar14 = &DAT_1006113f0;
      _swift_getKeyPath(&DAT_1006113f0);
      puVar11 = &DAT_10075e4e0;
      local_68 = puVar4;
      FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
      Observation::ObservationRegistrar::_access(&local_68,puVar14,puVar11);
      _swift_release(puVar14);
      puVar14 = *(undefined **)(puVar4 + _TtC9NotchNook4Tray::_files);
      if ((ulong)puVar14 >> 0x3e == 0) {
        if (*(long *)(((ulong)puVar14 & 0xffffffffffffff8) + 0x10) == 0) goto LAB_1000054cc;
LAB_100005204:
        _swift_release(lVar18);
        _swift_release(puVar4);
      }
      else {
        _Var1.unknown = (undefined *)((ulong)puVar14 & 0xffffffffffffff8);
        if ((long)puVar14 < 0) {
          _Var1.unknown = puVar14;
        }
        _Var13 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
        if (_Var13 != 0) goto LAB_100005204;
LAB_1000054cc:
        puVar14 = &DAT_100765be0;
        FUN_1000025c4();
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
        lVar16 = (long)&local_90 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
        UVar12 = Foundation::URL::typeMetadataAccessor();
        (**(code **)(*(long *)(UVar12.unknown + -8) + 0x38))(lVar16,1,1,UVar12.unknown);
        FUN_10008c9f0(lVar16);
        FUN_100009a38(lVar16,&DAT_100765be0);
        _swift_release(lVar18);
        _swift_release(puVar4);
      }
      lVar17 = lVar17 + 1;
    } while (lVar15 != lVar17);
    _swift_bridgeObjectRelease_n(param_1.unknown,2);
  }
  return;
}

