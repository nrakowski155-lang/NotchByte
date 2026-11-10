// rea decompile_all
// name: FUN_10011f5ac
// address: 0x10011f5ac
// body: available
// range: 0x10011f5ac-0x10011f7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10011f5ac(undefined8 param_1,long param_2,long param_3,ulong param_4,undefined8 param_5,
                  undefined8 param_6)

{
  long lVar1;
  ID IVar2;
  undefined *puVar3;
  void *aBlock;
  ulong uVar4;
  long lVar5;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  code *local_88;
  undefined *local_80;
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(param_2 + 0x10,auStack_78,0,0);
  lVar5 = *(long *)(param_2 + 0x10);
  if (*(long *)(lVar5 + 0x10) == 0) {
    IVar2 = 0;
  }
  else {
    _swift_bridgeObjectRetain_n(lVar5,2);
    _swift_bridgeObjectRetain(param_4);
    lVar1 = param_3;
    uVar4 = param_4;
    FUN_10000e920();
    if ((uVar4 & 1) == 0) {
      IVar2 = 0;
    }
    else {
      IVar2 = *(ID *)(*(long *)(lVar5 + 0x38) + lVar1 * 8);
    }
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease_n(lVar5,2);
  }
  _objc_msgSend(IVar2,"invalidate");
  puVar3 = &DAT_100710ea8;
  _swift_allocObject(&DAT_100710ea8,0x38,7);
  *(undefined8 *)(puVar3 + 0x10) = param_5;
  *(undefined8 *)(puVar3 + 0x18) = param_6;
  *(long *)(puVar3 + 0x20) = param_2;
  *(long *)(puVar3 + 0x28) = param_3;
  *(ulong *)(puVar3 + 0x30) = param_4;
  local_88 = FUN_10011fa2c;
  local_a8 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_a0 = 0x42000000;
  local_98 = FUN_1001ac5ec;
  puStack_90 = &DAT_100710ec0;
  local_80 = puVar3;
  aBlock = __Block_copy(&local_a8);
  puVar3 = local_80;
  _swift_bridgeObjectRetain_n(param_4,2);
  _swift_retain(param_6);
  _swift_retain(param_2);
  _swift_release(puVar3);
  IVar2 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                    ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",
                     param_1,0,aBlock);
  __Block_release(aBlock);
  _swift_beginAccess(param_2 + 0x10,&local_a8,0x21,0);
  if (IVar2 == 0) {
    FUN_10013a110(param_3,param_4);
    _swift_bridgeObjectRelease(param_4);
  }
  else {
    FUN_100139f68(IVar2,param_3,param_4);
    _swift_bridgeObjectRelease(param_4);
  }
  _swift_endAccess(&local_a8);
  return;
}

