// rea decompile_all
// name: FUN_1000888dc
// address: 0x1000888dc
// body: available
// range: 0x1000888dc-0x100088df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined * FUN_1000888dc(void)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  ID IVar7;
  ID IVar8;
  NSString *pNVar9;
  undefined *puVar10;
  ulong uVar11;
  ID unaff_x20;
  long lVar12;
  ulong uVar13;
  String SVar14;
  undefined *local_88;
  
  lVar5 = _TtC9NotchNook10WaveNSView::middlePoints;
  lVar4 = _TtC9NotchNook10WaveNSView::color;
  uVar11 = *(ulong *)(*(long *)(unaff_x20 + _TtC9NotchNook10WaveNSView::middlePoints) + 0x10);
  if (uVar11 == 0) {
    local_88 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    lVar12 = 0;
    uVar13 = 0;
    local_88 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar6 = &_OBJC_CLASS___CAShapeLayer;
      _objc_allocWithZone();
      IVar7 = _objc_msgSend((ID)puVar6,"init");
      IVar8 = *(ID *)(unaff_x20 + lVar4);
      FUN_1001bbd6c((double)uVar13 * 0.2);
      IVar8 = _objc_msgSend(IVar8,"CGColor");
      _objc_msgSend(IVar7,"setStrokeColor:",IVar8);
      _objc_msgSend(IVar7,"setLineWidth:",0x3ff0000000000000);
      IVar8 = NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
      IVar8 = NSColor::CGColor(IVar8,"CGColor");
      _objc_msgSend(IVar7,"setFillColor:",IVar8);
      SVar14 = Swift::CustomStringConvertible::get_description();
      pNVar9 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar14.bridgeObject);
      _objc_msgSend(IVar7,"setName:",pNVar9);
      Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique(0);
      uVar1 = *(ulong *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x10);
      uVar2 = *(ulong *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x18);
      if (uVar2 >> 1 <= uVar1) {
        Swift::Array<undefined>::__createNewBuffer(1 < uVar2,uVar1 + 1,1);
      }
      Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar1,IVar7);
      _objc_msgSend(IVar7,"setZPosition:",
                    (double)(lVar12 + *(long *)(*(long *)(unaff_x20 + lVar5) + 0x10)));
      IVar8 = _objc_msgSend(unaff_x20,"layer");
      _objc_msgSend(IVar8,"addSublayer:",IVar7);
      puVar6 = &_OBJC_CLASS___CAShapeLayer;
      _objc_allocWithZone();
      IVar7 = _objc_msgSend((ID)puVar6,"init");
      IVar8 = *(ID *)(unaff_x20 + lVar4);
      FUN_1001bbd6c((double)uVar13 * 0.2);
      IVar8 = _objc_msgSend(IVar8,"CGColor");
      _objc_msgSend(IVar7,"setStrokeColor:",IVar8);
      _objc_msgSend(IVar7,"setLineWidth:",0x3ff0000000000000);
      IVar8 = NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
      IVar8 = NSColor::CGColor(IVar8,"CGColor");
      _objc_msgSend(IVar7,"setFillColor:",IVar8);
      SVar14 = Swift::CustomStringConvertible::get_description();
      pNVar9 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar14.bridgeObject);
      _objc_msgSend(IVar7,"setName:",pNVar9);
      Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique(0);
      uVar1 = *(ulong *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x10);
      uVar2 = *(ulong *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x18);
      if (uVar2 >> 1 <= uVar1) {
        Swift::Array<undefined>::__createNewBuffer(1 < uVar2,uVar1 + 1,1);
      }
      Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar1,IVar7);
      _objc_msgSend(IVar7,"setZPosition:",
                    (double)(lVar12 + *(long *)(*(long *)(unaff_x20 + lVar5) + 0x10)));
      IVar8 = _objc_msgSend(unaff_x20,"layer");
      _objc_msgSend(IVar8,"addSublayer:",IVar7);
      puVar6 = local_88;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = local_88;
      if (((ulong)puVar6 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_10016f3b4(0,*(long *)(local_88 + 0x10) + 1,1,local_88);
      }
      uVar1 = *(ulong *)(puVar10 + 0x10);
      local_88 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar1) {
        local_88 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_10016f3b4(local_88,uVar1 + 1,1,puVar10);
      }
      uVar13 = uVar13 + 1;
      *(ulong *)(local_88 + 0x10) = uVar1 + 1;
      *(undefined **)(local_88 + uVar1 * 8 + 0x20) = puVar3;
      lVar12 = lVar12 + -1;
    } while (uVar11 != uVar13);
  }
  return local_88;
}

