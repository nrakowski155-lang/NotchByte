// rea decompile_all
// name: FUN_100591d20
// address: 0x100591d20
// body: available
// range: 0x100591d20-0x100591fef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100591d20(long param_1,undefined8 param_2)

{
  long lVar1;
  ID IVar2;
  undefined *puVar3;
  undefined *puVar4;
  Dictionary<undefined,undefined> DVar5;
  Dictionary<undefined,undefined> DVar6;
  NSDictionary *pNVar7;
  char *pcVar8;
  ulong uVar9;
  ID unaff_x20;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [24];
  long local_58;
  
  pcVar8 = "selectedRange";
  _objc_msgSend(unaff_x20,"selectedRange");
  if ((long)pcVar8 < 1) {
    FUN_10000e624(param_2,auStack_70);
    _objc_msgSend(unaff_x20,"typingAttributes");
    FUN_100527cbc(0);
    FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
    DVar5 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
    if (local_58 == 0) {
      uVar9 = 0;
      FUN_10024dacc(auStack_70);
      _swift_bridgeObjectRetain(DVar5.unknown);
      thunk_FUN_10000e988();
      _swift_bridgeObjectRelease(DVar5.unknown);
      if ((uVar9 & 1) == 0) {
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
      }
      else {
        DVar6 = DVar5;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)DVar6.unknown & 1) == 0) {
          FUN_100594c1c();
        }
        FUN_10003c3f8(*(long *)(DVar5.unknown + 0x38) + param_1 * 0x20,&local_90);
        FUN_100524ae8(param_1,DVar5.unknown);
      }
      FUN_10024dacc(&local_90,&DAT_1007805c0);
    }
    else {
      FUN_10003c3f8(auStack_70,&local_90);
      DVar6 = DVar5;
      _swift_isUniquelyReferenced_nonNull_native();
      FUN_100547040(param_1);
      if (((ulong)DVar6.unknown & 1) == 0) {
        FUN_1005234d0();
      }
      else {
        lVar1 = *(long *)(DVar5.unknown + 0x38) + param_1 * 0x20;
        FUN_100009f08(lVar1);
        FUN_10003c3f8(&local_90,lVar1);
      }
    }
    pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(DVar5.unknown);
    _objc_msgSend(unaff_x20,"setTypingAttributes:",pNVar7);
  }
  else {
    pcVar8 = "selectedRange";
    IVar2 = _objc_msgSend(unaff_x20,"selectedRange");
    puVar3 = &DAT_100780618;
    FUN_1001be828();
    _swift_initStackObject();
    *(undefined8 *)(puVar3 + 0x18) = 2;
    *(undefined8 *)(puVar3 + 0x10) = 1;
    *(long *)(puVar3 + 0x20) = param_1;
    FUN_10000e624(param_2,puVar3 + 0x28);
    puVar4 = puVar3;
    FUN_10053d774(puVar3);
    _swift_setDeallocating(puVar3);
    FUN_10024dacc(puVar3 + 0x20,&DAT_100780610);
    FUN_1005919b8(puVar4,IVar2,pcVar8,0);
    _swift_bridgeObjectRelease(puVar4);
  }
  return;
}

