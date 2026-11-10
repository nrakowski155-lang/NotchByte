// rea decompile_all
// name: FUN_100187038
// address: 0x100187038
// body: available
// range: 0x100187038-0x100187293 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001871bc to 0x1000110d4 FUN_1000110d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100187038(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ulong param_5)

{
  byte bVar1;
  undefined8 uVar2;
  OS_os_log *pOVar3;
  OS_os_log *pOVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  EnvironmentValues EVar8;
  long extraout_x8;
  long lVar9;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  if ((param_5 >> 0x38 & 1) == 0) {
    bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
    uVar2 = param_2;
    FUN_1000110d4(param_2,param_3,param_4,param_5,0);
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar3 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)uVar2);
    if ((bVar1 & 1) == 0) {
      os::_os_log(uVar2,0x100000000,pOVar3,
                  "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                  ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
    }
    else {
      pOVar4 = pOVar3;
      _os_log_type_enabled(pOVar3,(uint)uVar2 & 0xff);
      if (((ulong)pOVar4 & 1) != 0) {
        puVar5 = (undefined4 *)0xc;
        _swift_slowAlloc(0xc,0xffffffffffffffff);
        uVar6 = 0x20;
        _swift_slowAlloc(0x20,0xffffffffffffffff);
        *puVar5 = 0x8200102;
        uVar7 = 0xd000000000000016;
        local_68 = uVar6;
        FUN_10018db6c(0xd000000000000016,0x80000001005a5310,&local_68);
        *(undefined8 *)(puVar5 + 1) = uVar7;
        __os_log_impl(0x100000000,pOVar3,(uint)uVar2 & 0xff,
                      "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                      ,puVar5,0xc);
        FUN_100009f08(uVar6);
        _swift_slowDealloc(uVar6,0xffffffffffffffff,0xffffffffffffffff);
        _swift_slowDealloc(puVar5,0xffffffffffffffff,0xffffffffffffffff);
      }
    }
    EVar8 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
    lVar9 = *(long *)(EVar8.unknown + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
    SwiftUI::EnvironmentValues::init();
    _swift_getAtKeyPath(param_1,auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_2);
    FUN_1000111f8(param_2,param_3,param_4,param_5,0);
    (**(code **)(lVar9 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),EVar8.unknown);
    return;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(int *)(param_1 + 3) = (int)param_5;
  *(char *)((long)param_1 + 0x1e) = (char)(param_5 >> 0x30);
  *(short *)((long)param_1 + 0x1c) = (short)(param_5 >> 0x20);
  FUN_1000110d4(param_2,param_3,param_4,param_5,1);
  return;
}

