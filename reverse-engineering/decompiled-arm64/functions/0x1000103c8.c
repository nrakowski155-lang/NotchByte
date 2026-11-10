// rea decompile_all
// name: FUN_1000103c8
// address: 0x1000103c8
// body: available
// range: 0x1000103c8-0x10001063b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000103c8(undefined8 param_1,double param_2,double param_3,double param_4,ID param_5,
                  long param_6,long param_7)

{
  code *pcVar1;
  undefined *puVar2;
  NSString *pNVar3;
  ID IVar4;
  undefined8 uVar5;
  NSArray *pNVar6;
  NSNumber *pNVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  puVar2 = &DAT_10075ea10;
  FUN_1000025c4();
  _swift_allocObject();
  dVar8 = 4.94065645841247e-324;
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar4 = CIFilter::filterWithName_((ID)&_OBJC_CLASS___CIFilter,"filterWithName:",pNVar3);
  if (IVar4 != 0) {
    uVar5 = 0;
    FUN_100010e0c();
    *(undefined8 *)(puVar2 + 0x38) = uVar5;
    *(ID *)(puVar2 + 0x20) = IVar4;
    pNVar6 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar2);
    _objc_msgSend(param_5,"setFilters:",pNVar6);
    pNVar7 = (extension_Foundation)::__int64::_bridgeToObjectiveC();
    pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _objc_msgSend(param_5,"setValue:forKeyPath:",pNVar7,pNVar3);
    _objc_msgSend(param_5,"anchorPoint");
    dVar9 = 0.65;
    dVar10 = 1.0;
    _objc_msgSend(param_5,"setAnchorPoint:");
    _objc_msgSend(param_5,"bounds");
    _objc_msgSend(param_5,"anchorPoint");
    _objc_msgSend(param_5,"bounds");
    _objc_msgSend(param_5,"anchorPoint");
    param_2 = dVar10 - param_2;
    param_4 = param_4 * param_2;
    _objc_msgSend(param_5,"position");
    _swift_beginAccess(param_6 + 0x10,auStack_78,1,0);
    *(double *)(param_6 + 0x10) = param_3 * (dVar9 - dVar8) + param_2;
    _objc_msgSend(param_5,"position");
    param_4 = param_4 + dVar10;
    _swift_beginAccess(param_7 + 0x10,auStack_90,1,0);
    *(double *)(param_7 + 0x10) = param_4;
    _swift_beginAccess(param_6 + 0x10,auStack_a8,0,0);
    _objc_msgSend(param_5,"setPosition:",*(undefined8 *)(param_6 + 0x10),param_4);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10001063c);
  (*pcVar1)();
}

