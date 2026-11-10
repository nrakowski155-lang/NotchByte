// rea decompile_all
// name: FUN_1001874d0
// address: 0x1001874d0
// body: available
// range: 0x1001874d0-0x100187703 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001874d0(undefined8 *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  OS_os_log *pOVar3;
  OS_os_log *pOVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  EnvironmentValues EVar8;
  long extraout_x8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *unaff_x20;
  long lVar11;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  
  uVar10 = *unaff_x20;
  if (*(char *)((long)unaff_x20 + 0x29) == '\x01') {
    bVar2 = *(byte *)(unaff_x20 + 5);
    uVar6 = unaff_x20[3];
    uVar7 = unaff_x20[4];
    uVar1 = *(undefined4 *)(unaff_x20 + 2);
    uVar9 = unaff_x20[1];
    *param_1 = uVar10;
    param_1[1] = uVar9;
    *(byte *)(param_1 + 2) = (byte)uVar1 & 1;
    *(byte *)((long)param_1 + 0x11) = (byte)((uint)uVar1 >> 8) & 1;
    param_1[3] = uVar6;
    param_1[4] = uVar7;
    *(byte *)(param_1 + 5) = bVar2 & 1;
    FUN_100018308();
  }
  else {
    bVar2 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
    FUN_100018308();
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar3 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)unaff_x20);
    if ((bVar2 & 1) == 0) {
      os::_os_log(unaff_x20,0x100000000,pOVar3,
                  "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                  ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
    }
    else {
      pOVar4 = pOVar3;
      _os_log_type_enabled(pOVar3,(uint)unaff_x20 & 0xff);
      if (((ulong)pOVar4 & 1) != 0) {
        puVar5 = (undefined4 *)0xc;
        _swift_slowAlloc(0xc,0xffffffffffffffff);
        uVar6 = 0x20;
        _swift_slowAlloc(0x20,0xffffffffffffffff);
        *puVar5 = 0x8200102;
        uVar7 = 0xd000000000000013;
        local_58 = uVar6;
        FUN_10018db6c(0xd000000000000013,0x80000001005a7c70,&local_58);
        *(undefined8 *)(puVar5 + 1) = uVar7;
        __os_log_impl(0x100000000,pOVar3,(uint)unaff_x20 & 0xff,
                      "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                      ,puVar5,0xc);
        FUN_100009f08(uVar6);
        _swift_slowDealloc(uVar6,0xffffffffffffffff,0xffffffffffffffff);
        _swift_slowDealloc(puVar5,0xffffffffffffffff,0xffffffffffffffff);
      }
    }
    EVar8 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
    lVar11 = *(long *)(EVar8.unknown + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
    SwiftUI::EnvironmentValues::init();
    _swift_getAtKeyPath(param_1,auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),uVar10);
    FUN_100018308();
    (**(code **)(lVar11 + 8))(auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),EVar8.unknown)
    ;
  }
  return;
}

