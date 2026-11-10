// rea decompile_all
// name: FUN_100159cc4
// address: 0x100159cc4
// body: available
// range: 0x100159cc4-0x10015a10f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015a104 to 0x10059bb24 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::(extension_Foundation)::__C::NSURLSession::$data (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10015a10c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

tuple2_conflict6 FUN_100159cc4(void)

{
  undefined8 uVar1;
  code *pcVar2;
  ID IVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  NSDictionary *pNVar7;
  Data DVar8;
  long *plVar9;
  NSURLResponse *UNRECOVERED_JUMPTABLE;
  long lVar10;
  undefined8 uVar11;
  URL url;
  undefined8 uVar12;
  URLRequest *this;
  undefined8 uVar13;
  long unaff_x22;
  undefined8 uVar14;
  long lVar15;
  String SVar16;
  tuple2_conflict6 tVar17;
  
  lVar10 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar15 = *(long *)(unaff_x22 + 0x240);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x238);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x230);
  IVar3 = NSURLCache::sharedURLCache((ID)&_OBJC_CLASS___NSURLCache,"sharedURLCache");
  NSURLCache::removeAllCachedResponses(IVar3,"removeAllCachedResponses");
  Foundation::URL::_init();
  (**(code **)(lVar15 + 0x30))(uVar11,1,uVar12);
  if ((int)uVar11 == 1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10015a10c);
    (*pcVar2)();
  }
  uVar12 = *(undefined8 *)(unaff_x22 + 0x250);
  url.unknown = *(undefined **)(unaff_x22 + 0x248);
  lVar15 = *(long *)(unaff_x22 + 0x240);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x238);
  this = *(URLRequest **)(unaff_x22 + 0x228);
  (**(code **)(lVar15 + 0x20))(uVar12,*(undefined8 *)(unaff_x22 + 0x230),uVar11);
  (**(code **)(lVar15 + 0x10))(url.unknown,uVar12,uVar11);
  Foundation::URLRequest::init(url,(NSURLRequestCachePolicy)0x0,60.0);
  Foundation::URLRequest::_set_httpMethod(this);
  lVar15 = -0x7ffffffeffa58120;
  uVar11 = 0xd000000000000010;
  SVar16.bridgeObject = (void *)0x80000001005a7ee0;
  SVar16.str = (char *)0xd000000000000010;
  Foundation::URLRequest::_setValue(SVar16,(URLRequest_conflict)0x2d746e65746e6f43);
  FUN_1001987f0();
  if (lVar15 == 0) {
    uVar12 = *(undefined8 *)(unaff_x22 + 0x250);
    lVar15 = *(long *)(unaff_x22 + 0x240);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x238);
    (**(code **)(*(long *)(unaff_x22 + 0x220) + 8))
              (*(undefined8 *)(unaff_x22 + 0x228),*(undefined8 *)(unaff_x22 + 0x218));
    (**(code **)(lVar15 + 8))(uVar12,uVar11);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x248);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x230);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x228);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x210);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x250));
    _swift_task_dealloc(uVar12);
    _swift_task_dealloc(uVar11);
    _swift_task_dealloc(uVar13);
    _swift_task_dealloc(uVar14);
    UNRECOVERED_JUMPTABLE = *(NSURLResponse **)(unaff_x22 + 8);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar10) {
      DVar8.unknown = (undefined *)0x1;
                    /* WARNING: Could not recover jumptable at 0x00010015a038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)UNRECOVERED_JUMPTABLE)(1);
      tVar17._ = UNRECOVERED_JUMPTABLE;
      tVar17._.unknown = DVar8.unknown;
      return tVar17;
    }
  }
  else {
    uVar12 = *(undefined8 *)(unaff_x22 + 0x1f8);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x200);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x1e8);
    uVar1 = *(undefined8 *)(unaff_x22 + 0x1f0);
    puVar4 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar4 + 0x18) = 6;
    *(undefined8 *)(puVar4 + 0x10) = 3;
    *(undefined1 **)(puVar4 + 0x20) = &DAT_6c69616d65;
    puVar6 = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined1 **)(puVar4 + 0x28) = &DAT_e500000000000000;
    *(undefined8 *)(puVar4 + 0x30) = uVar13;
    *(undefined8 *)(puVar4 + 0x38) = uVar1;
    *(undefined **)(puVar4 + 0x48) = puVar6;
    *(undefined8 *)(puVar4 + 0x50) = 0x6449656369766564;
    *(undefined8 *)(puVar4 + 0x58) = 0xe800000000000000;
    *(undefined8 *)(puVar4 + 0x60) = uVar11;
    *(long *)(puVar4 + 0x68) = lVar15;
    *(undefined **)(puVar4 + 0x78) = puVar6;
    *(undefined8 *)(puVar4 + 0x80) = 0x79656b;
    *(undefined **)(puVar4 + 0xa8) = puVar6;
    *(undefined8 *)(puVar4 + 0x88) = 0xe300000000000000;
    *(undefined8 *)(puVar4 + 0x90) = uVar12;
    *(undefined8 *)(puVar4 + 0x98) = uVar14;
    _swift_bridgeObjectRetain(uVar1);
    _swift_bridgeObjectRetain(uVar14);
    puVar5 = puVar4;
    FUN_1001b924c(puVar4);
    _swift_setDeallocating(puVar4);
    puVar6 = &DAT_10075fe98;
    FUN_1000025c4(&DAT_10075fe98);
    _swift_arrayDestroy(puVar4 + 0x20,3,puVar6);
    *(undefined **)(unaff_x22 + 600) = &_OBJC_CLASS___NSJSONSerialization;
    pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar5);
    *(undefined8 *)(unaff_x22 + 0x1c0) = 0;
    DVar8.unknown =
         (undefined *)
         NSJSONSerialization::dataWithJSONObject_options_error_
                   (&_OBJC_CLASS___NSJSONSerialization,"dataWithJSONObject:options:error:",pNVar7,0,
                    unaff_x22 + 0x1c0);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x1c0);
    if (DVar8.unknown == (undefined *)0x0) {
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      _swift_errorRelease(uVar11);
    }
    else {
      Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar8);
    }
    Foundation::URLRequest::_set_httpBody(*(URLRequest **)(unaff_x22 + 0x228));
    IVar3 = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession,"sharedSession");
    *(ID *)(unaff_x22 + 0x260) = IVar3;
    plVar9 = (long *)(ulong)*(uint *)(PTR__data_1006fddc0 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x268) = plVar9;
    *plVar9 = unaff_x22;
    plVar9[1] = (long)FUN_10015a110;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar10) {
      tVar17 = (extension_Foundation)::__C::NSURLSession::_data
                         ((URLRequest_conflict)*(undefined **)(unaff_x22 + 0x228));
      return tVar17;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

