// rea decompile_all
// name: FUN_100554d9c
// address: 0x100554d9c
// body: available
// range: 0x100554d9c-0x100554fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */

void FUN_100554d9c(undefined8 param_1,long param_2,code *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  OS_os_log *pOVar5;
  OS_os_log *pOVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  EnvironmentValues EVar9;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 auStack_60 [2];
  ulong uVar4;
  
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_2 + -8) + 0x40));
  puVar10 = (undefined8 *)((long)auStack_60 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_10023643c();
  puVar2 = puVar10;
  _swift_getEnumCaseMultiPayload(puVar10,param_2);
  if ((int)puVar2 == 1) {
    lVar3 = 0;
    (*param_3)();
    (**(code **)(*(long *)(lVar3 + -8) + 0x20))(param_1,puVar10,lVar3);
  }
  else {
    uVar11 = *puVar10;
    bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xb,0,0,0xe,0,0);
    uVar4 = (ulong)bVar1;
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar5 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)uVar4);
    if ((bVar1 & 1) == 0) {
      os::_os_log(uVar4,0x100000000,pOVar5,
                  "Accessing Environment\'s value outside of being installed on a View. This will always read the default value and will not update."
                  ,0x80,2,PTR___swiftEmptyArrayStorage_1007028e8);
    }
    else {
      pOVar6 = pOVar5;
      _os_log_type_enabled(pOVar5,(uint)uVar4 & 0xff);
      if (((ulong)pOVar6 & 1) != 0) {
        puVar7 = (undefined4 *)0xc;
        _swift_slowAlloc(0xc,0xffffffffffffffff);
        uVar8 = 0x20;
        _swift_slowAlloc(0x20,0xffffffffffffffff);
        *puVar7 = 0x8200102;
        auStack_60[1] = uVar8;
        FUN_100555c3c(param_4,param_5,auStack_60 + 1);
        *(undefined8 *)(puVar7 + 1) = param_4;
        __os_log_impl(0x100000000,pOVar5,(uint)uVar4 & 0xff,
                      "Accessing Environment<%s>\'s value outside of being installed on a View. This will always read the default value and will not update."
                      ,puVar7,0xc);
        FUN_100009f08(uVar8);
        _swift_slowDealloc(uVar8,0xffffffffffffffff,0xffffffffffffffff);
        _swift_slowDealloc(puVar7,0xffffffffffffffff,0xffffffffffffffff);
      }
    }
    EVar9 = SwiftUI::EnvironmentValues::typeMetadataAccessor();
    lVar12 = *(long *)(EVar9.unknown + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
    lVar3 = (long)puVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    SwiftUI::EnvironmentValues::init();
    _swift_getAtKeyPath(param_1,lVar3,uVar11);
    _swift_release(uVar11);
    (**(code **)(lVar12 + 8))(lVar3,EVar9.unknown);
  }
  return;
}

