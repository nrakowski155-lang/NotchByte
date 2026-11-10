// rea decompile_all
// name: FUN_1000a327c
// address: 0x1000a327c
// body: available
// range: 0x1000a327c-0x1000a3473 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000a327c(undefined8 param_1,ID param_2,code *param_3,undefined8 param_4,undefined8 param_5
                  ,byte param_6,undefined8 param_7,code *param_8)

{
  code *pcVar1;
  OS_dispatch_queue *pOVar2;
  OS_dispatch_queue *pOVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  undefined *puVar6;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  CATransaction::begin((ID)&_OBJC_CLASS___CATransaction,"begin");
  CATransaction::setDisableActions_((ID)&_OBJC_CLASS___CATransaction,"setDisableActions:",1);
  _objc_msgSend(param_2,"setContents:",param_1);
  if (param_3 != (code *)0x0) {
    (*param_3)(param_2);
  }
  CATransaction::commit((ID)&_OBJC_CLASS___CATransaction,"commit");
  pOVar2 = (OS_dispatch_queue *)0x0;
  FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
  pOVar3 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar2);
  puVar4 = &DAT_10070ad58;
  _swift_allocObject(&DAT_10070ad58,0x28,7);
  *(undefined8 *)(puVar4 + 0x10) = param_5;
  puVar4[0x18] = param_6 & 1;
  *(undefined8 *)(puVar4 + 0x20) = param_7;
  puVar5 = &DAT_10070ad80;
  _swift_allocObject(&DAT_10070ad80,0x20,7);
  *(code **)(puVar5 + 0x10) = FUN_1000a3908;
  *(undefined **)(puVar5 + 0x18) = puVar4;
  local_70 = thunk_FUN_100003730;
  local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_88 = 0x42000000;
  local_80 = FUN_10011f244;
  puStack_78 = &DAT_10070ad98;
  local_68 = puVar5;
  aBlock = __Block_copy(&local_90);
  puVar6 = local_68;
  _swift_retain(puVar5);
  _swift_release(puVar6);
  _dispatch_sync(pOVar3,aBlock);
  __Block_release(aBlock);
  puVar6 = puVar5;
  _swift_isEscapingClosureAtFileLocation(puVar5,"",0x47,0xcc,0x25,1);
  _swift_release(puVar5);
  if (((ulong)puVar6 & 1) == 0) {
    (*param_8)();
    _swift_release(puVar4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000a3474);
  (*pcVar1)();
}

