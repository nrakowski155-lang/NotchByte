// rea decompile_all
// name: FUN_10057c65c
// address: 0x10057c65c
// body: available
// range: 0x10057c65c-0x10057c893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10057c890 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10057c65c(ID param_1,undefined8 param_2)

{
  undefined *puVar1;
  NSString *pNVar2;
  NSDictionary *pNVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ulong *unaff_x20;
  
  IVar4 = param_1;
  FUN_100591c78();
  puVar1 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  FUN_100527cbc(0);
  FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
  pNVar3 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(IVar4);
  IVar4 = _objc_msgSend((ID)puVar1,"initWithString:attributes:",pNVar2,pNVar3);
  IVar5 = _objc_msgSend((ID)unaff_x20,"attributedString");
  puVar1 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend((ID)puVar1,"initWithAttributedString:",IVar5);
  FUN_10057c924();
  if (param_1 != 0) {
    IVar6 = _objc_msgSend(param_1,"length");
    IVar4 = _objc_msgSend(param_1,"insertAttributedString:atIndex:",IVar4,IVar6);
    FUN_100591c78();
    pNVar3 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(IVar4);
    IVar6 = _objc_msgSend(param_1,"length");
    IVar4 = _objc_msgSend(param_1,"length");
    IVar4 = IVar4 & ((long)IVar4 >> 0x3f ^ 0xffffffffffffffffU);
    if ((long)IVar6 <= (long)IVar4) {
      IVar4 = IVar6;
    }
    _objc_msgSend(param_1,"addAttributes:range:",pNVar3,0,IVar4);
    _objc_msgSend(IVar5,"insertAttributedString:atIndex:",param_1,param_2);
    (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *unaff_x20) + 0x120))(IVar5);
  }
  return 0;
}

