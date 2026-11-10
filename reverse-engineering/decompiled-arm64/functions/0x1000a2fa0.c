// rea decompile_all
// name: FUN_1000a2fa0
// address: 0x1000a2fa0
// body: available
// range: 0x1000a2fa0-0x1000a31ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000a2fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  OS_dispatch_queue *param_5,long param_6,byte param_7,undefined8 param_8,
                  code *param_9)

{
  code *pcVar1;
  char *pcVar2;
  OS_dispatch_queue *pOVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  undefined *puVar6;
  String SVar7;
  String separator;
  undefined1 local_d0 [8];
  long lStack_c8;
  undefined1 auStack_b8 [8];
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  undefined *local_88;
  
  if (param_6 != 0) {
    pcVar2 = &DAT_10075ea10;
    FUN_1000025c4();
    _swift_allocObject();
    pcVar2[0x18] = '\x02';
    pcVar2[0x19] = '\0';
    pcVar2[0x1a] = '\0';
    pcVar2[0x1b] = '\0';
    pcVar2[0x1c] = '\0';
    pcVar2[0x1d] = '\0';
    pcVar2[0x1e] = '\0';
    pcVar2[0x1f] = '\0';
    pcVar2[0x10] = '\x01';
    pcVar2[0x11] = '\0';
    pcVar2[0x12] = '\0';
    pcVar2[0x13] = '\0';
    pcVar2[0x14] = '\0';
    pcVar2[0x15] = '\0';
    pcVar2[0x16] = '\0';
    pcVar2[0x17] = '\0';
    _swift_getErrorValue(param_6,auStack_b8,local_d0);
    *(long *)(pcVar2 + 0x38) = lStack_c8;
    FUN_10003c408(pcVar2 + 0x20);
    (**(code **)(*(long *)(lStack_c8 + -8) + 0x10))();
    _swift_errorRetain(param_6);
    SVar7.bridgeObject = (void *)0x20;
    SVar7.str = pcVar2;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar7,separator);
    _swift_bridgeObjectRelease(pcVar2);
    _swift_errorRelease(param_6);
  }
  if (param_5 != (OS_dispatch_queue *)0x0) {
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    pOVar3 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(param_5);
    puVar4 = &DAT_10070aec0;
    _swift_allocObject(&DAT_10070aec0,0x40,7);
    puVar4[0x10] = param_7 & 1;
    *(undefined8 *)(puVar4 + 0x18) = param_8;
    *(undefined8 *)(puVar4 + 0x20) = param_1;
    *(undefined8 *)(puVar4 + 0x28) = param_2;
    *(undefined8 *)(puVar4 + 0x30) = param_3;
    *(undefined8 *)(puVar4 + 0x38) = param_4;
    puVar5 = &DAT_10070aee8;
    _swift_allocObject(&DAT_10070aee8,0x20,7);
    *(code **)(puVar5 + 0x10) = FUN_1000a3a8c;
    *(undefined **)(puVar5 + 0x18) = puVar4;
    local_90 = thunk_FUN_100003730;
    local_b0 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_a8 = 0x42000000;
    local_a0 = FUN_10011f244;
    puStack_98 = &DAT_10070af00;
    local_88 = puVar5;
    aBlock = __Block_copy(&local_b0);
    puVar6 = local_88;
    _swift_retain(puVar5);
    _swift_release(puVar6);
    _dispatch_sync(pOVar3,aBlock);
    __Block_release(aBlock);
    puVar6 = puVar5;
    _swift_isEscapingClosureAtFileLocation(puVar5,"",0x47,0x59,0x35,1);
    _swift_release(puVar5);
    if (((ulong)puVar6 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1000a3200);
      (*pcVar1)();
    }
    if (param_9 != (code *)0x0) {
      (*param_9)(param_5);
    }
    _swift_release(puVar4);
  }
  return;
}

