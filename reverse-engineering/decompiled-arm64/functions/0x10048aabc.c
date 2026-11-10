// rea decompile_all
// name: FUN_10048aabc
// address: 0x10048aabc
// body: available
// range: 0x10048aabc-0x10048acaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048aabc(undefined8 param_1,undefined *param_2)

{
  Logger LVar1;
  Logger LVar2;
  OS_os_log *pOVar3;
  OS_os_log *pOVar4;
  OS_os_log *pOVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long extraout_x8;
  long lVar8;
  undefined8 local_80;
  undefined1 auStack_78 [24];
  
  LVar1 = os::Logger::typeMetadataAccessor();
  lVar8 = *(long *)(LVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  _swift_beginAccess(&DAT_100784438,auStack_78,0,0);
  if (DAT_100784438 == '\x01') {
    if (DAT_1007779e8 != -1) {
      _swift_once(&DAT_1007779e8,FUN_1004898cc);
    }
    LVar2 = LVar1;
    FUN_100009074(LVar1.unknown,&DAT_100778c38);
    (**(code **)(lVar8 + 0x10))
              (auStack_78 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)),LVar2.unknown,
               LVar1.unknown);
    LVar2.unknown = param_2;
    _swift_bridgeObjectRetain_n(param_2,2);
    pOVar3 = os::Logger::get_logObject(LVar2);
    pOVar4 = pOVar3;
    static_(extension_in_os):__C.os_log_type_t.debug.getter_:___C.os_log_type_t::_get_debug();
    pOVar5 = pOVar3;
    _os_log_type_enabled(pOVar3,(uint)pOVar4 & 0xff);
    if ((int)pOVar5 == 0) {
      _swift_bridgeObjectRelease_n(param_2,2);
    }
    else {
      puVar6 = (undefined4 *)0xc;
      _swift_slowAlloc(0xc,0xffffffffffffffff);
      uVar7 = 0x20;
      _swift_slowAlloc(0x20,0xffffffffffffffff);
      *puVar6 = 0x8200102;
      local_80 = uVar7;
      _swift_bridgeObjectRetain(param_2);
      FUN_100489994(param_1,param_2,&local_80);
      *(undefined8 *)(puVar6 + 1) = param_1;
      _swift_bridgeObjectRelease_n(param_2,3);
      __os_log_impl(0x100000000,pOVar3,(uint)pOVar4 & 0xff,"[Defaults.iCloud] %s",puVar6,0xc);
      FUN_100009f08(uVar7);
      _swift_slowDealloc(uVar7,0xffffffffffffffff,0xffffffffffffffff);
      _swift_slowDealloc(puVar6,0xffffffffffffffff,0xffffffffffffffff);
    }
    (**(code **)(lVar8 + 8))
              (auStack_78 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)),LVar1.unknown);
  }
  return;
}

