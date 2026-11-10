// rea decompile_all
// name: FUN_10003694c
// address: 0x10003694c
// body: available
// range: 0x10003694c-0x100036eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100036eb0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100036c20 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10003694c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  ID IVar2;
  ID IVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  NSString *pNVar8;
  NSDictionary *pNVar9;
  _ArrayBuffer<undefined> _Var10;
  ulong uVar11;
  ID unaff_x20;
  long lVar12;
  byte *pbVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  String SVar18;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  long local_90;
  
  local_90 = *(long *)PTR____stack_chk_guard_1006fe318;
  IVar2 = _objc_msgSend(unaff_x20,"isValid");
  if ((int)IVar2 != 0) {
    _objc_msgSend(unaff_x20,"size");
    uVar5 = param_1;
    _objc_msgSend(unaff_x20,"size");
    local_178 = 0;
    uStack_170 = 0;
    local_168 = param_1;
    uStack_160 = param_2;
    IVar3 = _objc_msgSend(unaff_x20,"CGImageForProposedRect:context:hints:",&local_178,0,0);
    IVar2 = 0;
    if (IVar3 == 0) goto LAB_100036e60;
    puVar4 = &_OBJC_CLASS___CIImage;
    _objc_allocWithZone();
    IVar2 = _objc_msgSend((ID)puVar4,"initWithCGImage:",IVar3);
    _objc_msgSend(IVar2,"extent");
    _objc_msgSend(IVar2,"extent");
    _objc_msgSend(IVar2,"extent");
    _objc_msgSend(IVar2,"extent");
    puVar4 = &_OBJC_CLASS___CIVector;
    _objc_allocWithZone();
    IVar3 = _objc_msgSend((ID)puVar4,"initWithX:Y:Z:W:",uVar5,param_2,param_3,param_4);
    puVar4 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar4 + 0x18) = 4;
    *(undefined8 *)(puVar4 + 0x10) = 2;
    SVar18 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    *(String *)(puVar4 + 0x20) = SVar18;
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10075fe88,&PTR__OBJC_CLASS___CIImage_100746900);
    *(undefined8 *)(puVar4 + 0x48) = uVar5;
    *(ID *)(puVar4 + 0x30) = IVar2;
    SVar18 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    *(String *)(puVar4 + 0x50) = SVar18;
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10075fe90,&PTR__OBJC_CLASS___CIVector_100746908);
    *(undefined8 *)(puVar4 + 0x78) = uVar5;
    *(ID *)(puVar4 + 0x60) = IVar3;
    puVar6 = puVar4;
    FUN_1001b924c(puVar4);
    _swift_setDeallocating(puVar4);
    puVar7 = &DAT_10075fe98;
    FUN_1000025c4(&DAT_10075fe98);
    _swift_arrayDestroy((String *)(puVar4 + 0x20),2,puVar7);
    pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    pNVar9 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar6);
    IVar2 = CIFilter::filterWithName_withInputParameters_
                      ((ID)&_OBJC_CLASS___CIFilter,"filterWithName:withInputParameters:",pNVar8,
                       pNVar9);
    if ((IVar2 != 0) && (IVar2 = CIFilter::outputImage(IVar2,"outputImage"), IVar2 != 0)) {
      _Var10 = Swift::Array<undefined>::_allocateBufferUninitialized
                         (IVar2,PTR___type_metadata_for_Swift_UInt8_1007026c8);
      *(undefined8 *)(_Var10.unknown + 0x10) = 4;
      pbVar13 = _Var10.unknown + 0x20;
      pbVar13[0] = 0;
      pbVar13[1] = 0;
      pbVar13[2] = 0;
      pbVar13[3] = 0;
      puVar4 = &DAT_10075fea0;
      FUN_1000025c4();
      _swift_initStackObject();
      *(undefined8 *)(puVar4 + 0x18) = 2;
      *(undefined8 *)(puVar4 + 0x10) = 1;
      *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)PTR__kCIContextWorkingColorSpace_1006feab8;
      lVar12 = *(long *)PTR__kCFNull_1006fe998;
      if (lVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100036eb8);
        (*pcVar1)();
      }
      uVar5 = 0;
      FUN_100003518();
      *(undefined8 *)(puVar4 + 0x40) = uVar5;
      *(long *)(puVar4 + 0x28) = lVar12;
      puVar7 = puVar4;
      FUN_1001b9358(puVar4);
      _swift_setDeallocating(puVar4);
      FUN_100036eb8(puVar4 + 0x20);
      puVar4 = &_OBJC_CLASS___CIContext;
      _objc_allocWithZone();
      FUN_10000352c(0);
      FUN_100036ef8();
      pNVar9 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(puVar7);
      IVar3 = _objc_msgSend((ID)puVar4,"initWithOptions:",pNVar9);
      _objc_msgSend(IVar3,"render:toBitmap:rowBytes:bounds:format:colorSpace:",0,0,
                    0x3ff0000000000000,0x3ff0000000000000,IVar2,pbVar13,4,
                    (ulong)*(uint *)PTR__kCIFormatRGBA8_1006feac0,0);
      uVar11 = *(ulong *)(_Var10.unknown + 0x10);
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100036ea4);
        (*pcVar1)();
      }
      if (uVar11 == 1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100036ea8);
        (*pcVar1)();
      }
      if (uVar11 < 3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100036eac);
        (*pcVar1)();
      }
      if (uVar11 == 3) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100036eb0);
        (*pcVar1)();
      }
      dVar14 = (double)NEON_ucvtf((ulong)*pbVar13);
      dVar15 = (double)NEON_ucvtf((ulong)(byte)_Var10.unknown[0x21]);
      dVar16 = (double)NEON_ucvtf((ulong)(byte)_Var10.unknown[0x22]);
      dVar17 = (double)NEON_ucvtf((ulong)(byte)_Var10.unknown[0x23]);
      IVar2 = NSColor::colorWithRed_green_blue_alpha_
                        ((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",dVar14 / 255.0,
                         dVar15 / 255.0,dVar16 / 255.0,dVar17 / 255.0);
      _swift_bridgeObjectRelease(_Var10.unknown);
      goto LAB_100036e60;
    }
  }
  IVar2 = 0;
LAB_100036e60:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_90) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(IVar2);
  }
  return;
}

