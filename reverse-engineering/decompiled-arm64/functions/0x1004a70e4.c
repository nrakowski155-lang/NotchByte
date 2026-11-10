// rea decompile_all
// name: FUN_1004a70e4
// address: 0x1004a70e4
// body: available
// range: 0x1004a70e4-0x1004a730b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1004a70e4(undefined8 param_1,undefined8 param_2,ulong param_3,long param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined8 unaff_x20;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *local_78;
  
  _swift_getObjectType();
  if ((param_3 == 0) || ((param_3 & 0xfffffffffffffe0e) != 0)) {
    pvVar4 = (void *)0x0;
    if (param_4 != 0) {
      local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_98 = 0x42000000;
      local_90 = FUN_1001ac5c0;
      puStack_88 = &DAT_10073e1f8;
      local_80 = (code *)param_4;
      local_78 = (undefined *)param_5;
      pvVar4 = __Block_copy(&local_a0);
      puVar2 = local_78;
      _swift_retain(param_5);
      _swift_release(puVar2);
    }
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff90,
                        "transitionFromViewController:toViewController:options:completionHandler:",
                        param_1,param_2,param_3,pvVar4);
    __Block_release(pvVar4);
  }
  else {
    puVar2 = &DAT_10073e230;
    _swift_allocObject(&DAT_10073e230,0x40,7);
    *(undefined8 *)(puVar2 + 0x10) = unaff_x20;
    *(undefined8 *)(puVar2 + 0x18) = param_2;
    *(undefined8 *)(puVar2 + 0x20) = param_1;
    *(ulong *)(puVar2 + 0x28) = param_3;
    *(long *)(puVar2 + 0x30) = param_4;
    *(undefined8 *)(puVar2 + 0x38) = param_5;
    puVar3 = &DAT_10073e258;
    _swift_allocObject(&DAT_10073e258,0x20,7);
    *(code **)(puVar3 + 0x10) = thunk_FUN_1004a7c64;
    *(undefined **)(puVar3 + 0x18) = puVar2;
    local_80 = FUN_10001a570;
    local_a0 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_98 = 0x42000000;
    local_90 = FUN_1004a7464;
    puStack_88 = &DAT_10073e270;
    local_78 = puVar3;
    pvVar4 = __Block_copy(&local_a0);
    puVar5 = local_78;
    FUN_100009df4(param_4,param_5);
    _swift_retain(puVar3);
    _swift_release(puVar5);
    _objc_msgSend((ID)&_OBJC_CLASS___NSAnimationContext,"runAnimationGroup:completionHandler:",
                  pvVar4,0);
    __Block_release(pvVar4);
    puVar5 = puVar3;
    _swift_isEscapingClosureAtFileLocation(puVar3,"",0xb3,0xaf,0x29,1);
    _swift_release(puVar2);
    _swift_release(puVar3);
    if (((ulong)puVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a7264);
      (*pcVar1)();
    }
  }
  return;
}

