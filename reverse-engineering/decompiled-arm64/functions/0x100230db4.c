// rea decompile_all
// name: FUN_100230db4
// address: 0x100230db4
// body: available
// range: 0x100230db4-0x10023135b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_100230db4(double param_1,undefined8 param_2)

{
  ID IVar1;
  undefined *puVar2;
  ID self;
  ulong uVar3;
  ID IVar4;
  undefined8 uVar5;
  NSString *pNVar6;
  NSValue *pNVar7;
  ID IVar8;
  NSNumber *pNVar9;
  ID unaff_x20;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  double dVar15;
  ID local_a8;
  undefined1 auStack_a0 [32];
  
  if (0.0 < param_1) {
    _objc_msgSend(unaff_x20,"removeAllAnimations");
    IVar1 = _objc_msgSend(unaff_x20,"presentationLayer");
    if (IVar1 == 0) {
      IVar1 = unaff_x20;
    }
    puVar2 = &_OBJC_CLASS___CASpringAnimation;
    _objc_allocWithZone();
    self = _objc_msgSend((ID)puVar2,"init");
    _objc_msgSend(self,"setMass:",10.0 / param_1);
    _objc_msgSend(self,"setDamping:",0x4049000000000000);
    _objc_msgSend(self,"setDuration:",1.0 / param_1);
    _objc_msgSend(self,"setRemovedOnCompletion:",0);
    _objc_msgSend(self,"setFillMode:",*(undefined8 *)PTR__kCAFillModeForwards_1006ff138);
    uVar3 = 0x20000000000001;
    FUN_10013a9f4();
    dVar15 = (double)uVar3 / 9007199254740992.0 + 0.0;
    uVar3 = 0x20000000000001;
    FUN_10013a9f4();
    dVar11 = (double)uVar3 / 9007199254740992.0 + 0.0;
    dVar13 = 1.0;
    if (dVar15 <= 1.0) {
      dVar13 = dVar15;
    }
    dVar15 = 0.0;
    if (0.0 < dVar13) {
      dVar15 = dVar13;
    }
    dVar12 = 1.0;
    if (dVar11 <= 1.0) {
      dVar12 = dVar11;
    }
    dVar11 = 0.0;
    if (0.0 < dVar12) {
      dVar11 = dVar12;
    }
    FUN_100230cc4();
    IVar4 = _objc_msgSend(self,"copy");
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar4);
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10076e998,&PTR__OBJC_CLASS___CASpringAnimation_100746a78);
    puVar2 = PTR___type_metadata_for_Any_1007028c8;
    _swift_dynamicCast(&local_a8,auStack_a0,PTR___type_metadata_for_Any_1007028c8 + 8,uVar5,7);
    IVar4 = local_a8;
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(IVar4,"setKeyPath:",pNVar6);
    _objc_msgSend(IVar1,"startPoint");
    pNVar7 = (extension_Foundation)::__C::CGPoint::_bridgeToObjectiveC();
    _objc_msgSend(IVar4,"setFromValue:",pNVar7);
    pNVar7 = (extension_Foundation)::__C::CGPoint::_bridgeToObjectiveC();
    _objc_msgSend(IVar4,"setToValue:",pNVar7);
    IVar8 = _objc_msgSend(self,"copy");
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar8);
    _swift_dynamicCast(&local_a8,auStack_a0,puVar2 + 8,uVar5,7);
    IVar8 = local_a8;
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(IVar8,"setKeyPath:",pNVar6);
    _objc_msgSend(IVar1,"endPoint");
    pNVar7 = (extension_Foundation)::__C::CGPoint::_bridgeToObjectiveC();
    _objc_msgSend(IVar8,"setFromValue:",pNVar7);
    pNVar7 = (extension_Foundation)::__C::CGPoint::_bridgeToObjectiveC();
    _objc_msgSend(IVar8,"setToValue:",pNVar7);
    _objc_msgSend(unaff_x20,"setStartPoint:",dVar15,dVar11);
    _objc_msgSend(unaff_x20,"setEndPoint:",dVar12 + dVar15,dVar13 + dVar11);
    uVar3 = 0x1000001;
    FUN_1002319e4();
    fVar10 = ((float)(uVar3 & 0xffffffff) / 16777216.0) * 0.5 + 0.5;
    fVar14 = 1.0;
    if ((int)uVar3 != 0x1000000) {
      fVar14 = fVar10;
    }
    IVar1 = _objc_msgSend(self,"copy",(ulong)(uint)fVar10);
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar1);
    _swift_dynamicCast(&local_a8,auStack_a0,puVar2 + 8,uVar5,7);
    _objc_msgSend(unaff_x20,"opacity");
    pNVar9 = (extension_Foundation)::float::_bridgeToObjectiveC();
    _objc_msgSend(local_a8,"setFromValue:",pNVar9);
    pNVar9 = (extension_Foundation)::float::_bridgeToObjectiveC();
    _objc_msgSend(local_a8,"setToValue:",pNVar9);
    _objc_msgSend(unaff_x20,"setOpacity:",(ulong)(uint)fVar14);
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(unaff_x20,"addAnimation:forKey:",local_a8,pNVar6);
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(unaff_x20,"addAnimation:forKey:",IVar4,pNVar6);
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(unaff_x20,"addAnimation:forKey:",IVar8,pNVar6);
    param_2 = 0;
  }
  return param_2;
}

