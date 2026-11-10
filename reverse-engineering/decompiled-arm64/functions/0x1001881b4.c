// rea decompile_all
// name: FUN_1001881b4
// address: 0x1001881b4
// body: available
// range: 0x1001881b4-0x1001883ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001881b4(byte *param_1)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  OS_os_log *pOVar4;
  OS_os_log *pOVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  EnvironmentValues EVar9;
  long extraout_x8;
  ulong *unaff_x20;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong local_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  byte local_70;
  ulong local_68;
  
  uVar11 = *unaff_x20;
  if ((char)unaff_x20[6] == '\x01') {
    uVar14 = unaff_x20[5];
    uVar1 = unaff_x20[4];
    uVar3 = unaff_x20[2];
    uVar7 = unaff_x20[3];
    uVar10 = unaff_x20[1];
    _swift_bridgeObjectRetain();
    local_78 = uVar7;
    local_88 = uVar10;
    uStack_80 = uVar3;
    local_68 = uVar14;
    local_70 = (byte)(int)uVar1;
  }
  else {
    bVar2 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
    uVar3 = uVar11;
    _swift_retain();
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar4 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)uVar3);
    if ((bVar2 & 1) == 0) {
      os::_os_log(uVar3,0x100000000,pOVar4,
                  "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                  ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
    }
    else {
      pOVar5 = pOVar4;
      _os_log_type_enabled(pOVar4,(uint)uVar3 & 0xff);
      if (((ulong)pOVar5 & 1) != 0) {
        puVar6 = (undefined4 *)0xc;
        _swift_slowAlloc(0xc,0xffffffffffffffff);
        uVar7 = 0x20;
        _swift_slowAlloc(0x20,0xffffffffffffffff);
        *puVar6 = 0x8200102;
        uVar8 = 0x747465536b6f6f4e;
        local_90 = uVar7;
        FUN_10018db6c(0x747465536b6f6f4e,0xec00000073676e69,&local_90);
        *(undefined8 *)(puVar6 + 1) = uVar8;
        __os_log_impl(0x100000000,pOVar4,(uint)uVar3 & 0xff,
                      "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                      ,puVar6,0xc);
        FUN_100009f08(uVar7);
        _swift_slowDealloc(uVar7,0xffffffffffffffff,0xffffffffffffffff);
        _swift_slowDealloc(puVar6,0xffffffffffffffff,0xffffffffffffffff);
      }
    }
    EVar9 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
    lVar13 = *(long *)(EVar9.unknown + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
    lVar12 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    SwiftUI::EnvironmentValues::init();
    _swift_getAtKeyPath(&local_90,lVar12,uVar11);
    FUN_10005b688();
    (**(code **)(lVar13 + 8))(lVar12,EVar9.unknown);
    uVar11 = local_90 & 0xff;
  }
  *param_1 = (byte)uVar11 & 1;
  *(ulong *)(param_1 + 8) = local_88;
  *(ulong *)(param_1 + 0x10) = uStack_80;
  *(ulong *)(param_1 + 0x18) = local_78;
  param_1[0x20] = local_70 & 1;
  *(ulong *)(param_1 + 0x28) = local_68;
  return;
}

