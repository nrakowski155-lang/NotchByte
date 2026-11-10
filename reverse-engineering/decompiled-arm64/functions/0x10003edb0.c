// rea decompile_all
// name: FUN_10003edb0
// address: 0x10003edb0
// body: available
// range: 0x10003edb0-0x10003eeff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10003edb0(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  void *aBlock;
  long unaff_x20;
  long lVar6;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  bVar2 = *(byte *)(unaff_x20 + 0x38);
  uVar1 = (uint)param_1 & 1;
  *(char *)(unaff_x20 + 0x38) = (char)param_1;
  if (((bVar2 != uVar1) && (lVar6 = *(long *)(unaff_x20 + 0x20), *(long *)(lVar6 + 0x20) != 0)) &&
     (lVar3 = *(long *)(lVar6 + 0x40), param_1 = 0, lVar3 != 0)) {
    local_80 = *(undefined **)PTR__kCFRunLoopCommonModes_1006fe9a0;
    puVar4 = &DAT_100760270;
    FUN_1000025c4();
    Swift::Optional::__bridgeToObjectiveC((Optional)(__int8)puVar4);
    puVar5 = &DAT_100705e88;
    _swift_allocObject(&DAT_100705e88,0x18,7);
    _swift_weakInit(puVar5 + 0x10,lVar6);
    _swift_allocObject(param_2,0x19,7);
    *(undefined **)(param_2 + 0x10) = puVar5;
    *(char *)(param_2 + 0x18) = (char)uVar1;
    local_80 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_78 = 0x42000000;
    local_70 = thunk_FUN_1001ac5c0;
    uStack_68 = param_4;
    local_60 = param_3;
    local_58 = param_2;
    aBlock = __Block_copy(&local_80);
    _swift_release(local_58);
    _CFRunLoopPerformBlock(lVar3,puVar4,aBlock);
    __Block_release(aBlock);
    _swift_unknownObjectRelease(puVar4);
    _CFRunLoopWakeUp(lVar3);
    param_1 = 0;
  }
  return param_1;
}

