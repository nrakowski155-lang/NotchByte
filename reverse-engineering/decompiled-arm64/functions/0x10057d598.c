// rea decompile_all
// name: FUN_10057d598
// address: 0x10057d598
// body: available
// range: 0x10057d598-0x10057d76f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10057d598(undefined8 param_1)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  long extraout_x8;
  ID unaff_x20;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_b0 [48];
  undefined1 auStack_70 [24];
  long local_58;
  
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___NSPasteboard,"generalPasteboard");
  FUN_100573f8c();
  if (IVar1 == 0) {
    FUN_1005487d8(param_1,auStack_70);
    if (local_58 == 0) {
      puVar6 = (undefined1 *)0x0;
    }
    else {
      FUN_10003655c(auStack_70,local_58);
      lVar8 = *(long *)(local_58 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
      puVar7 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(lVar8 + 0x10))(puVar7);
      puVar6 = puVar7;
      Swift::__bridgeAnythingToObjectiveC(puVar7,local_58);
      (**(code **)(lVar8 + 8))(puVar7,local_58);
      FUN_100009f08();
    }
    FUN_10057d578();
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff80,"paste:",puVar6);
    _swift_unknownObjectRelease(puVar6);
  }
  else {
    IVar2 = _objc_msgSend(unaff_x20,"selectedRange");
    IVar3 = IVar2;
    FUN_10054a0a0();
    _swift_initStackObject();
    *(undefined8 *)(IVar3 + 0x18) = 3;
    *(undefined8 *)(IVar3 + 0x10) = 1;
    *(ID *)(IVar3 + 0x20) = IVar1;
    FUN_10057c184(IVar3,IVar2,1);
    _swift_setDeallocating(IVar3);
    uVar5 = *(undefined8 *)(IVar3 + 0x10);
    uVar4 = 0;
    FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
    _swift_arrayDestroy((ID *)(IVar3 + 0x20),uVar5,uVar4);
  }
  return;
}

