// rea decompile_all
// name: FUN_100041980
// address: 0x100041980
// body: available
// range: 0x100041980-0x100041c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100041980(Notification param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  double *pdVar4;
  _StringObject _Var5;
  Binding *pBVar6;
  undefined *puVar7;
  UnsafeBufferPointer<__int8> UVar8;
  void *pvVar9;
  long unaff_x20;
  undefined *puVar10;
  double dVar11;
  String SVar12;
  byte local_79;
  double local_78;
  Binding local_70;
  ulong uStack_68;
  undefined8 local_60;
  long local_58;
  
  Foundation::Notification::_get_object(param_1);
  if (local_58 == 0) {
    FUN_10000e5e4(&local_70);
    return;
  }
  uVar3 = 0;
  FUN_1000424d8(0);
  pdVar4 = &local_78;
  _swift_dynamicCast(pdVar4,&local_70,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
  if (((ulong)pdVar4 & 1) == 0) {
    return;
  }
  _objc_msgSend((ID)local_78,"stringValue");
  SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar9 = SVar12.bridgeObject;
  _Var5.unknown = SVar12.str;
  local_78 = 0.0;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(0);
  if ((((ulong)pvVar9 >> 0x3c & 1) == 0) &&
     (((ulong)pvVar9 & 0x2000000000000000) != 0 || ((ulong)_Var5.unknown & 0x1000000000000000) != 0)
     ) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    if (((ulong)pvVar9 >> 0x3d & 1) != 0) {
      uStack_68 = (ulong)pvVar9 & 0xffffffffffffff;
      local_70.unknown = _Var5.unknown;
      if ((((uint)SVar12.str & 0xff) < 0x21) &&
         ((0x100003e01U >> ((ulong)_Var5.unknown & 0x3f) & 1) != 0)) {
LAB_100041b08:
        local_79 = false;
      }
      else {
        pBVar6 = &local_70;
        __swift_stdlib_strtod_clocale(pBVar6,&local_78);
        if (pBVar6 == (Binding *)0x0) goto LAB_100041b08;
        local_79 = *(char *)&pBVar6->unknown == '\0';
      }
      _swift_bridgeObjectRelease(pvVar9);
      goto LAB_100041b1c;
    }
    if (((ulong)_Var5.unknown >> 0x3c & 1) == 0) {
      UVar8 = Swift::_StringObject::get_sharedUTF8(_Var5);
    }
    else {
      UVar8.unknown = (undefined *)(((ulong)pvVar9 & 0xfffffffffffffff) + 0x20);
    }
    FUN_10004251c(&local_70,UVar8.unknown);
    local_79 = (byte)local_70.unknown;
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x10004251c);
  }
  _swift_bridgeObjectRelease(pvVar9);
LAB_100041b1c:
  if ((local_79 & 1) == 0) {
    puVar1 = (undefined8 *)(unaff_x20 + _TtCV9NotchNook16IntegerTextField11Coordinator::parent);
    dVar11 = (double)puVar1[3];
    if (0x7fefffffffffffff < (ulong)ABS(dVar11)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100041c50);
      (*pcVar2)();
    }
    if (dVar11 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100041c54);
      (*pcVar2)();
    }
    if (9.223372036854776e+18 <= dVar11) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100041c6c);
      (*pcVar2)();
    }
    puVar10 = (undefined *)*puVar1;
    uVar3 = puVar1[1];
    local_60 = puVar1[2];
    local_78 = (double)(long)dVar11;
  }
  else {
    puVar1 = (undefined8 *)(unaff_x20 + _TtCV9NotchNook16IntegerTextField11Coordinator::parent);
    local_60 = puVar1[2];
    dVar11 = (double)puVar1[3];
    if ((double)puVar1[3] < local_78) {
      dVar11 = local_78;
    }
    local_78 = (double)puVar1[4];
    if (dVar11 <= (double)puVar1[4]) {
      local_78 = dVar11;
    }
    puVar10 = (undefined *)*puVar1;
    uVar3 = puVar1[1];
  }
  local_70.unknown = puVar10;
  uStack_68 = uVar3;
  _swift_retain(puVar10);
  _swift_retain(uVar3);
  puVar7 = &DAT_100760650;
  FUN_1000025c4(&DAT_100760650);
  SwiftUI::Binding::set_wrappedValue(&local_70,&local_78,puVar7);
  _swift_release(uVar3);
  _swift_release(puVar10);
  return;
}

