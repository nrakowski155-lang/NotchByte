// rea decompile_all
// name: FUN_10013eac0
// address: 0x10013eac0
// body: available
// range: 0x10013eac0-0x10013ee6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013ee6c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10013eac0(_ArrayBuffer param_1,ID param_2,undefined8 param_3,dispatch_group_t param_4,
                  undefined8 param_5,undefined8 param_6)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  NSDictionary *pNVar3;
  ID self;
  URL UVar4;
  NSURL *pNVar5;
  ID IVar6;
  char *pcVar7;
  undefined *puVar8;
  _StringGuts _Var9;
  char *pcVar10;
  void *pvVar11;
  ID IVar12;
  ID IVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String separator;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  code *local_a0;
  undefined *local_98;
  undefined *local_90 [2];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    IVar12 = *(ID *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var1.unknown = param_1.unknown;
    }
    IVar12 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (IVar12 != 0) {
    if ((long)IVar12 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10013ee6c);
      (*pcVar2)();
    }
    _swift_bridgeObjectRetain(param_1.unknown);
    IVar13 = 0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(param_1.unknown + IVar13 * 8 + 0x20);
      }
      else {
        self = IVar13;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar13,param_1);
      }
      UVar4.unknown = param_4;
      _dispatch_group_enter(param_4);
      pNVar5 = Foundation::URL::_bridgeToObjectiveC(UVar4);
      local_c0 = (undefined *)0x0;
      pvVar11 = (void *)0x1;
      IVar6 = _objc_msgSend(param_2,
                            "createDirectoryAtURL:withIntermediateDirectories:attributes:error:",
                            pNVar5,1,0,&local_c0);
      UVar4.unknown = local_c0;
      if ((int)IVar6 == 0) {
        Foundation::__convertNSErrorToError();
        _swift_willThrow(0);
        pcVar7 = &DAT_10075ea10;
        FUN_1000025c4();
        _Var9.unknown = (undefined *)0x40;
        pcVar10 = (char *)0x7;
        _swift_allocObject();
        pcVar7[0x18] = '\x02';
        pcVar7[0x19] = '\0';
        pcVar7[0x1a] = '\0';
        pcVar7[0x1b] = '\0';
        pcVar7[0x1c] = '\0';
        pcVar7[0x1d] = '\0';
        pcVar7[0x1e] = '\0';
        pcVar7[0x1f] = '\0';
        pcVar7[0x10] = '\x01';
        pcVar7[0x11] = '\0';
        pcVar7[0x12] = '\0';
        pcVar7[0x13] = '\0';
        pcVar7[0x14] = '\0';
        pcVar7[0x15] = '\0';
        pcVar7[0x16] = '\0';
        pcVar7[0x17] = '\0';
        local_c0 = (undefined *)0x0;
        local_b8 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x25,_Var9);
        SVar14.bridgeObject = (void *)0x80000001005a77b0;
        SVar14.str = (char *)0xd000000000000023;
        SVar16.bridgeObject = pvVar11;
        SVar16.str = pcVar10;
        Swift::String::append(SVar14,SVar16);
        puVar8 = &DAT_10075ee38;
        local_90[0] = UVar4.unknown;
        FUN_1000025c4(&DAT_10075ee38);
        Swift::__print_unlocked
                  (local_90,&local_c0,puVar8,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        *(undefined **)(pcVar7 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
        *(undefined **)(pcVar7 + 0x20) = local_c0;
        *(undefined8 *)(pcVar7 + 0x28) = local_b8;
        SVar15.bridgeObject = (void *)0x20;
        SVar15.str = pcVar7;
        separator.bridgeObject = (void *)0xa;
        separator.str = (char *)0xe100000000000000;
        Swift::_print(SVar15,separator);
        _swift_bridgeObjectRelease(pcVar7);
        _swift_errorRelease();
      }
      IVar13 = IVar13 + 1;
      pNVar5 = Foundation::URL::_bridgeToObjectiveC(UVar4);
      pNVar3 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
      IVar6 = NSOperationQueue::mainQueue((ID)&_OBJC_CLASS___NSOperationQueue,"mainQueue");
      puVar8 = &DAT_100711e00;
      _swift_allocObject(&DAT_100711e00,0x28,7);
      *(dispatch_group_t *)(puVar8 + 0x10) = param_4;
      *(undefined8 *)(puVar8 + 0x18) = param_5;
      *(undefined8 *)(puVar8 + 0x20) = param_6;
      local_a0 = FUN_10013f19c;
      local_c0 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_b8 = 0x42000000;
      local_b0 = FUN_10013e04c;
      puStack_a8 = &DAT_100711e18;
      local_98 = puVar8;
      pvVar11 = __Block_copy(&local_c0);
      puVar8 = local_98;
      _swift_retain(param_6);
      _swift_release(puVar8);
      _objc_msgSend(self,"receivePromisedFilesAtDestination:options:operationQueue:reader:",pNVar5,
                    pNVar3,IVar6,pvVar11);
      __Block_release(pvVar11);
    } while (IVar12 != IVar13);
    _swift_bridgeObjectRelease(param_1.unknown);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

