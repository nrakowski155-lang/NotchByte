// rea decompile_all
// name: FUN_1004aa7b4
// address: 0x1004aa7b4
// body: available
// range: 0x1004aa7b4-0x1004aab0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1004aa7b4(void)

{
  code *pcVar1;
  ID self;
  NSString *pNVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  NSDictionary *pNVar7;
  ID IVar8;
  NSArray *pNVar9;
  ID unaff_x20;
  undefined1 auStack_110 [160];
  undefined *local_70;
  
  self = _objc_msgSend(unaff_x20,"superview");
  if (self != 0) {
    local_70 = PTR___swiftEmptyArrayStorage_1007028e8;
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    puVar3 = &DAT_10077a4c8;
    FUN_1001be828();
    puVar4 = puVar3;
    _swift_initStackObject();
    *(undefined8 *)(puVar4 + 0x18) = 2;
    *(undefined8 *)(puVar4 + 0x10) = 1;
    *(undefined8 *)(puVar4 + 0x20) = 0x77656976627573;
    *(undefined8 *)(puVar4 + 0x28) = 0xe700000000000000;
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10077a4d0,&PTR__OBJC_CLASS___NSView_1007469a8);
    *(undefined8 *)(puVar4 + 0x48) = uVar5;
    *(ID *)(puVar4 + 0x30) = unaff_x20;
    puVar6 = puVar4;
    FUN_1004ab380(puVar4);
    _swift_setDeallocating(puVar4);
    FUN_10024dacc(puVar4 + 0x20,&DAT_10077a4d8);
    pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar6);
    IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSLayoutConstraint,
                          "constraintsWithVisualFormat:options:metrics:views:",pNVar2,0,0,pNVar7);
    FUN_10000f128(0,&DAT_10077a3b8,&PTR__OBJC_CLASS___NSLayoutConstraint_100746b70);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    FUN_1004aac14(IVar8);
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_initStackObject(puVar3,auStack_110);
    *(undefined8 *)(puVar3 + 0x18) = 2;
    *(undefined8 *)(puVar3 + 0x10) = 1;
    *(undefined8 *)(puVar3 + 0x20) = 0x77656976627573;
    *(undefined8 *)(puVar3 + 0x48) = uVar5;
    *(undefined8 *)(puVar3 + 0x28) = 0xe700000000000000;
    *(ID *)(puVar3 + 0x30) = unaff_x20;
    puVar4 = puVar3;
    FUN_1004ab380(puVar3);
    _swift_setDeallocating(puVar3);
    FUN_10024dacc(puVar3 + 0x20,&DAT_10077a4d8);
    pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar4);
    IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSLayoutConstraint,
                          "constraintsWithVisualFormat:options:metrics:views:",pNVar2,0,0,pNVar7);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    FUN_1004aac14(IVar8);
    _objc_msgSend(unaff_x20,"setTranslatesAutoresizingMaskIntoConstraints:",0);
    puVar3 = local_70;
    pNVar9 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _objc_msgSend(self,"addConstraints:",pNVar9);
    return puVar3;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004aab10);
  (*pcVar1)();
}

