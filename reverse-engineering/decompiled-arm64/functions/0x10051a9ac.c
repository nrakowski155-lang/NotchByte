// rea decompile_all
// name: FUN_10051a9ac
// address: 0x10051a9ac
// body: available
// range: 0x10051a9ac-0x10051ad6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051ab68 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10051a9ac(long param_1,long param_2,ulong *param_3,ID param_4,undefined8 param_5)

{
  code *pcVar1;
  bool bVar2;
  void *pvVar3;
  undefined *puVar4;
  undefined *puVar5;
  ID IVar6;
  _StringGuts _Var7;
  undefined *puVar8;
  ID IVar9;
  String SVar10;
  String SVar11;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *local_68;
  
  if (SCARRY8(param_1,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10051ad70);
    (*pcVar1)();
  }
  IVar9 = *(ID *)((long)param_3 + _TtC10Highlightr20CodeAttributedString::stringStorage);
  pvVar3 = (void *)_objc_msgSend(IVar9,"length");
  if (param_1 + param_2 <= (long)pvVar3) {
    if (param_4 == 0) {
      SVar10 = (String)ZEXT816(0);
    }
    else {
      _objc_msgSend(param_4,"string");
      SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    }
    _Var7.unknown = SVar10.bridgeObject;
    IVar9 = _objc_msgSend(IVar9,"attributedSubstringFromRange:",param_1,param_2);
    _objc_msgSend(IVar9,"string");
    SVar11 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar3 = SVar11.bridgeObject;
    if (_Var7.unknown != (undefined *)0x0) {
      if (SVar10 == SVar11) {
        _swift_bridgeObjectRelease(_Var7.unknown);
        _swift_bridgeObjectRelease(pvVar3);
      }
      else {
        bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)SVar10.str,_Var7,(_StringComparisonResult)(__int8)SVar11.str
                          );
        _swift_bridgeObjectRelease(_Var7.unknown);
        _swift_bridgeObjectRelease();
        if (!bVar2) goto LAB_10051aaf4;
      }
      _objc_msgSend((ID)param_3,"beginEditing");
      if (param_4 == 0) {
        pcVar1 = (code *)0x0;
        puVar8 = (undefined *)0x0;
      }
      else {
        IVar9 = _objc_msgSend(param_4,"length");
        puVar8 = &DAT_100741330;
        _swift_allocObject(&DAT_100741330,0x30,7);
        *(long *)(puVar8 + 0x10) = param_1;
        *(long *)(puVar8 + 0x18) = param_2;
        *(undefined8 *)(puVar8 + 0x20) = param_5;
        *(ulong **)(puVar8 + 0x28) = param_3;
        puVar4 = &DAT_100741358;
        _swift_allocObject(&DAT_100741358,0x20,7);
        pcVar1 = FUN_10051caa4;
        *(code **)(puVar4 + 0x10) = FUN_10051caa4;
        *(undefined **)(puVar4 + 0x18) = puVar8;
        local_70 = FUN_10001a570;
        local_90 = PTR___NSConcreteStackBlock_1006fe2c8;
        local_88 = 0x42000000;
        local_80 = FUN_10051ae70;
        puStack_78 = &DAT_100741370;
        local_68 = puVar4;
        pvVar3 = __Block_copy(&local_90);
        puVar5 = local_68;
        _swift_retain(puVar4);
        _swift_release(puVar5);
        _objc_msgSend(param_4,"enumerateAttributesInRange:options:usingBlock:",0,IVar9,0,pvVar3);
        __Block_release(pvVar3);
        puVar5 = puVar4;
        _swift_isEscapingClosureAtFileLocation(puVar4,"",0xab,0xc2,0x6a,1);
        _swift_release(puVar4);
        if (((ulong)puVar5 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10051acac);
          (*pcVar1)();
        }
      }
      _objc_msgSend((ID)param_3,"endEditing");
      IVar9 = _objc_msgSend((ID)param_3,"edited:range:changeInLength:",1,param_1,param_2,0);
      (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *param_3) + 0x70))();
      if (IVar9 != 0) {
        IVar6 = _objc_msgSend(IVar9,"respondsToSelector:","didHighlight:success:");
        if ((IVar6 & 1) != 0) {
          _objc_msgSend(IVar9,"didHighlight:success:",param_1,param_2,1);
        }
        _swift_unknownObjectRelease(IVar9);
      }
      FUN_100009ecc(pcVar1,puVar8);
      return;
    }
    _swift_bridgeObjectRelease();
  }
LAB_10051aaf4:
  (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *param_3) + 0x70))();
  if (pvVar3 == (void *)0x0) {
    return;
  }
  IVar9 = _objc_msgSend((ID)pvVar3,"respondsToSelector:","didHighlight:success:");
  if ((IVar9 & 1) != 0) {
    _objc_msgSend((ID)pvVar3,"didHighlight:success:",param_1,param_2,0);
  }
  _swift_unknownObjectRelease(pvVar3);
  return;
}

