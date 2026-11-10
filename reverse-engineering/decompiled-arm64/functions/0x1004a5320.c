// rea decompile_all
// name: FUN_1004a5320
// address: 0x1004a5320
// body: available
// range: 0x1004a5320-0x1004a5597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1004a5320(double param_1,double param_2,long param_3)

{
  code *pcVar1;
  _DictionaryStorage *this;
  NSString *self;
  ID IVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  NSDictionary *pNVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  ulong local_f8;
  undefined1 auStack_f0 [64];
  undefined8 local_b0;
  ID local_a8;
  undefined8 local_90;
  
  lVar10 = *(long *)(param_3 + 0x10);
  if (lVar10 == 0) {
    dVar11 = 12.0;
    dVar12 = 36.0;
  }
  else {
    _swift_bridgeObjectRetain(param_3);
    this = (_DictionaryStorage *)&DAT_10077a338;
    FUN_1001be828();
    plVar9 = (long *)(param_3 + 0x28);
    dVar11 = 0.0;
    dVar12 = 0.0;
    do {
      lVar4 = plVar9[-1];
      lVar7 = *plVar9;
      _swift_getObjectType(lVar4);
      (**(code **)(lVar7 + 0x10))(lVar4,lVar7);
      self = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(lVar7);
      local_b0 = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
      _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"systemFontSizeForControlSize:",0);
      IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"systemFontOfSize:");
      uVar3 = 0;
      FUN_10000f128(0,&DAT_10077a340,&PTR__OBJC_CLASS___NSFont_100746980);
      lVar4 = 1;
      local_a8 = IVar2;
      local_90 = uVar3;
      Swift::_DictionaryStorage::_allocate(this,1);
      uVar8 = 0;
      FUN_1004a5d48(&local_b0);
      uVar5 = local_f8;
      FUN_100493a3c();
      if ((uVar8 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a5594);
        (*pcVar1)();
      }
      lVar7 = lVar4 + (uVar5 >> 6) * 8;
      *(ulong *)(lVar7 + 0x40) = *(ulong *)(lVar7 + 0x40) | 1L << (uVar5 & 0x3f);
      *(ulong *)(*(long *)(lVar4 + 0x30) + uVar5 * 8) = local_f8;
      FUN_10003c3f8(auStack_f0,*(long *)(lVar4 + 0x38) + uVar5 * 0x20);
      if (SCARRY8(*(long *)(lVar4 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004a5598);
        (*pcVar1)();
      }
      *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + 1;
      FUN_1004a5d90(&local_b0);
      FUN_1004a1f20(0);
      FUN_1004a5dd0();
      pNVar6 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
      _swift_release(lVar4);
      _objc_msgSend((ID)self,"sizeWithAttributes:",pNVar6);
      if (dVar12 < param_1) {
        dVar12 = param_1;
      }
      if (dVar11 < param_2) {
        dVar11 = param_2;
      }
      plVar9 = plVar9 + 2;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    _swift_bridgeObjectRelease(param_3);
    dVar12 = dVar12 + 36.0;
    dVar11 = dVar11 + 12.0;
  }
  auVar13._8_8_ = dVar11;
  auVar13._0_8_ = dVar12;
  return auVar13;
}

