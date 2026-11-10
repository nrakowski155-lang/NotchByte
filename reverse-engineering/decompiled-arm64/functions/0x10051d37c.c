// rea decompile_all
// name: FUN_10051d37c
// address: 0x10051d37c
// body: available
// range: 0x10051d37c-0x10051d857 inclusive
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
/* WARNING: Removing unreachable block (ram,0x00010051d7e0) */
/* WARNING: Removing unreachable block (ram,0x00010051d7c0) */

long * FUN_10051d37c(undefined8 param_1,void *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined *self;
  ID IVar3;
  ID self_00;
  NSString *this;
  NSString *pNVar4;
  NSString *pNVar5;
  ID IVar6;
  ulong uVar7;
  long *unaff_x20;
  String SVar8;
  
  unaff_x20[2] = 0;
  unaff_x20[3] = 0;
  *(undefined1 *)(unaff_x20 + 5) = 0;
  unaff_x20[4] = 0;
  unaff_x20[8] = 0x3c;
  unaff_x20[9] = -0x1f00000000000000;
  unaff_x20[10] = 0x616c63206e617073;
  unaff_x20[0xb] = -0x13ffffffddc28c8d;
  unaff_x20[0xc] = 0x3e22;
  unaff_x20[0xd] = -0x1e00000000000000;
  unaff_x20[0xe] = 0x3e6e6170732f;
  unaff_x20[0xf] = -0x1a00000000000000;
  _objc_allocWithZone(&_OBJC_CLASS___NSRegularExpression);
  lVar2 = -0x2fffffffffffffef;
  FUN_10008d3a8(0xd000000000000011,0x80000001005c8470,1);
  unaff_x20[0x10] = lVar2;
  self = &_OBJC_CLASS___JSContext;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)self,"init");
  if (IVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10051d7c0);
    (*pcVar1)();
  }
  self_00 = _objc_msgSend((ID)&_OBJC_CLASS___JSValue,"valueWithNewObjectInContext:",IVar3);
  this = (NSString *)0x0;
  FUN_10000f128(0,&DAT_10077e2f0,&PTR__OBJC_CLASS___NSString_100746ba0);
  pNVar4 = (extension_Foundation)::__C::NSString::__allocating_init(this,(StaticString)0x1005c8acc);
  _objc_msgSend(IVar3,"setObject:forKeyedSubscript:",self_00,pNVar4);
  if (DAT_10077c048 != -1) {
    _swift_once(&DAT_10077c048,FUN_1005188a0);
  }
  IVar6 = DAT_1007845f8;
  unaff_x20[7] = DAT_1007845f8;
  if (param_2 == (void *)0x0) {
    pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    IVar6 = _objc_msgSend(IVar6,"pathForResource:ofType:",pNVar4,pNVar5);
    if (IVar6 == 0) goto LAB_10051d70c;
    SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    param_2 = SVar8.bridgeObject;
  }
  SVar8 = (extension_Foundation)::Swift::String::_init();
  _swift_bridgeObjectRelease(param_2);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  IVar3 = _objc_msgSend(IVar3,"evaluateScript:",pNVar4);
  if (((IVar3 != 0) && (IVar3 = _objc_msgSend(IVar3,"toBool"), (int)IVar3 != 0)) && (self_00 != 0))
  {
    pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    IVar3 = _objc_msgSend(self_00,"objectForKeyedSubscript:",pNVar4);
    if (IVar3 != 0) {
      unaff_x20[6] = IVar3;
      uVar7 = 0;
      (**(code **)(*unaff_x20 + 0xf0))(0x657571616f6a6f70,0xe800000000000000);
      if ((uVar7 & 1) == 0) {
        _swift_release();
        return (long *)0x0;
      }
      return unaff_x20;
    }
  }
LAB_10051d70c:
  _swift_release(unaff_x20[2]);
  FUN_100009ecc(unaff_x20[3],unaff_x20[4]);
  _swift_bridgeObjectRelease(unaff_x20[9]);
  _swift_bridgeObjectRelease(unaff_x20[0xb]);
  _swift_bridgeObjectRelease(unaff_x20[0xd]);
  _swift_bridgeObjectRelease(unaff_x20[0xf]);
  FUN_10051f2ac(0);
  _swift_deallocPartialClassInstance();
  return (long *)0x0;
}

