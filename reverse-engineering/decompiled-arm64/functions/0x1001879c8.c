// rea decompile_all
// name: FUN_1001879c8
// address: 0x1001879c8
// body: available
// range: 0x1001879c8-0x100187bef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001879c8(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  byte bVar3;
  OS_os_log *pOVar4;
  OS_os_log *pOVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  EnvironmentValues EVar9;
  long extraout_x8;
  undefined8 uVar10;
  undefined8 *unaff_x20;
  long lVar11;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  
  uVar10 = *unaff_x20;
  if (*(char *)((long)unaff_x20 + 0x3e) == '\x01') {
    uVar1 = *(undefined4 *)(unaff_x20 + 7);
    uVar2 = *(undefined2 *)((long)unaff_x20 + 0x3c);
    *param_1 = uVar10;
    uVar10 = unaff_x20[1];
    param_1[2] = unaff_x20[2];
    param_1[1] = uVar10;
    uVar10 = unaff_x20[3];
    param_1[4] = unaff_x20[4];
    param_1[3] = uVar10;
    uVar10 = unaff_x20[5];
    param_1[6] = unaff_x20[6];
    param_1[5] = uVar10;
    *(undefined2 *)((long)param_1 + 0x3c) = uVar2;
    *(undefined4 *)(param_1 + 7) = uVar1;
  }
  else {
    bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
    FUN_10002fe1c();
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar4 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)unaff_x20);
    if ((bVar3 & 1) == 0) {
      os::_os_log(unaff_x20,0x100000000,pOVar4,
                  "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                  ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
    }
    else {
      pOVar5 = pOVar4;
      _os_log_type_enabled(pOVar4,(uint)unaff_x20 & 0xff);
      if (((ulong)pOVar5 & 1) != 0) {
        puVar6 = (undefined4 *)0xc;
        _swift_slowAlloc(0xc,0xffffffffffffffff);
        uVar7 = 0x20;
        _swift_slowAlloc(0x20,0xffffffffffffffff);
        *puVar6 = 0x8200102;
        uVar8 = 0x536c6172656e6547;
        local_58 = uVar7;
        FUN_10018db6c(0x536c6172656e6547,0xef73676e69747465,&local_58);
        *(undefined8 *)(puVar6 + 1) = uVar8;
        __os_log_impl(0x100000000,pOVar4,(uint)unaff_x20 & 0xff,
                      "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                      ,puVar6,0xc);
        FUN_100009f08(uVar7);
        _swift_slowDealloc(uVar7,0xffffffffffffffff,0xffffffffffffffff);
        _swift_slowDealloc(puVar6,0xffffffffffffffff,0xffffffffffffffff);
      }
    }
    EVar9 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
    lVar11 = *(long *)(EVar9.unknown + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
    SwiftUI::EnvironmentValues::init();
    _swift_getAtKeyPath(param_1,auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),uVar10);
    FUN_10002fe1c();
    (**(code **)(lVar11 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),EVar9.unknown)
    ;
  }
  return;
}

