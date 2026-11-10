// rea decompile_all
// name: FUN_1005367dc
// address: 0x1005367dc
// body: available
// range: 0x1005367dc-0x100537137 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_1005367dc(_StringGuts param_1,_StringGuts param_2,Color param_3,undefined8 param_4,
                  Color param_5,Color param_6,undefined *param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  undefined *puVar2;
  bool bVar3;
  uint uVar4;
  _StringGuts _Var5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  _StringGuts _Var10;
  undefined1 *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  
  uVar8 = (uint)param_8;
  uVar6 = (uint)param_4;
  uVar4 = (uint)param_1.unknown;
  uVar7 = (uint)param_5.unknown;
  switch(uVar6 >> 4 & 0xf) {
  case 0:
    if ((uVar8 & 0xff) < 0x10) {
      FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
      FUN_100528a48(param_1.unknown,param_2.unknown,param_3.unknown,param_4);
      FUN_100528a48(param_5.unknown,param_6.unknown,param_7,param_8);
      bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                        ((NSObject *)param_1.unknown,(NSObject *)param_5.unknown);
      FUN_100528584(param_5.unknown,param_6.unknown,param_7,param_8);
      FUN_100528584(param_1.unknown,param_2.unknown,param_3.unknown,param_4);
      return (uint)bVar3 &
             (uint)(param_2.unknown == param_6.unknown) &
             ((uint)param_7 ^ (uint)param_3.unknown ^ 1);
    }
    break;
  case 1:
    if ((uVar8 & 0xf0) == 0x10) {
      FUN_100535ce4(param_1.unknown,param_5.unknown);
      return (uint)param_1.unknown & (uint)(param_2.unknown == param_6.unknown) &
             ((uint)param_7 ^ (uint)param_3.unknown ^ 1);
    }
    break;
  case 2:
    if (((uVar8 & 0xf0) == 0x20) &&
       ((((param_1.unknown == param_5.unknown && (param_2.unknown == param_6.unknown)) ||
         (bVar3 = Swift::_stringCompareWithSmolCheck
                            (param_1,param_2,(_StringComparisonResult)(__int8)param_5.unknown),
         bVar3)) && ((param_3.unknown == param_7 && (((uVar6 ^ uVar8) & 1) == 0)))))) {
      return 1;
    }
    break;
  case 3:
    if ((uVar8 & 0xf0) == 0x30) {
      return (uint)(param_1.unknown == param_5.unknown && param_2.unknown == param_6.unknown);
    }
    break;
  case 4:
    if ((uVar8 & 0xf0) == 0x40) {
      puVar9 = (undefined *)0x7466656c;
      if ((uVar4 & 0xff) == 1 || ((ulong)param_1.unknown & 0xff) == 0) {
        _Var10.unknown = (undefined1 *)0xe400000000000000;
        puVar11 = (undefined1 *)0xe600000000000000;
        bVar3 = ((ulong)param_1.unknown & 0xff) == 0;
        _Var5.unknown = puVar9;
        if (!bVar3) {
          _Var5.unknown = (undefined *)0x7265746e6563;
        }
      }
      else {
        bVar3 = (uVar4 & 0xff) == 2;
        _Var10.unknown = (undefined1 *)0xe900000000000064;
        puVar11 = &DAT_e500000000000000;
        _Var5.unknown = (undefined *)0x656966697473756a;
        if (!bVar3) {
          _Var5.unknown = (undefined *)0x7468676972;
        }
      }
      if (!bVar3) {
        _Var10.unknown = puVar11;
      }
      puVar11 = (undefined1 *)0xe900000000000064;
      puVar12 = (undefined *)0x656966697473756a;
      if ((uVar7 & 0xff) != 2) {
        puVar11 = &DAT_e500000000000000;
        puVar12 = (undefined *)0x7468676972;
      }
      puVar13 = (undefined *)0x7265746e6563;
LAB_100536e50:
      bVar3 = ((ulong)param_5.unknown & 0xff) != 0;
      if (bVar3) {
        puVar9 = puVar13;
      }
      puVar1 = (undefined1 *)0xe400000000000000;
      if (bVar3) {
        puVar1 = (undefined1 *)0xe600000000000000;
      }
      if ((uVar7 & 0xff) < 2) {
        puVar11 = puVar1;
        puVar12 = puVar9;
      }
      if ((_Var5.unknown == puVar12) && (_Var10.unknown == puVar11)) {
        _swift_bridgeObjectRelease(_Var10.unknown);
        _swift_bridgeObjectRelease(puVar11);
        return 1;
      }
      bVar3 = Swift::_stringCompareWithSmolCheck
                        (_Var5,_Var10,(_StringComparisonResult)(__int8)puVar12);
      _swift_bridgeObjectRelease(_Var10.unknown);
      _swift_bridgeObjectRelease(puVar11);
      return (uint)bVar3;
    }
    break;
  case 5:
    if ((uVar8 & 0xf0) == 0x50) {
      FUN_10000f128(0,&DAT_1007803a8,&PTR__OBJC_CLASS___NSObject_100746b60);
      FUN_100528a48(param_1.unknown,param_2.unknown,param_3.unknown,param_4);
      FUN_100528a48(param_5.unknown,param_6.unknown,param_7,param_8);
      bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                        ((NSObject *)param_1.unknown,(NSObject *)param_5.unknown);
      FUN_100528584(param_5.unknown,param_6.unknown,param_7,param_8);
LAB_100536c40:
      FUN_100528584(param_1.unknown,param_2.unknown,param_3.unknown,param_4);
      return (uint)bVar3;
    }
    break;
  case 6:
    if ((uVar8 & 0xf0) == 0x60) {
      FUN_100528a48();
      FUN_100528a48(param_5.unknown,param_6.unknown,param_7,param_8);
      _Var5.unknown = param_1.unknown;
      thunk_FUN_100546830(param_1.unknown,param_5.unknown);
      if (((ulong)_Var5.unknown & 1) != 0) {
        FUN_10000f128(0,&DAT_1007803a8,&PTR__OBJC_CLASS___NSObject_100746b60);
        bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                          ((NSObject *)param_2.unknown,(NSObject *)param_6.unknown);
        FUN_100528584(param_5.unknown,param_6.unknown,param_7,param_8);
        goto LAB_100536c40;
      }
      FUN_100528584(param_5.unknown,param_6.unknown,param_7,param_8);
      FUN_100528584(param_1.unknown,param_2.unknown,param_3.unknown,param_4);
    }
    break;
  case 7:
    if ((uVar8 & 0xf0) == 0x70) {
      if (((ulong)param_3.unknown & 1) == 0) {
        if (((((ulong)param_7 & 1) == 0) && (param_1.unknown == param_5.unknown)) &&
           (param_2.unknown == param_6.unknown)) {
          return 1;
        }
      }
      else if (((ulong)param_7 & 1) != 0) {
        return 1;
      }
    }
    break;
  case 8:
    if ((uVar8 & 0xf0) == 0x80) {
      _swift_retain();
      _swift_retain(param_2.unknown);
      _swift_retain(param_5.unknown);
      _swift_retain(param_6.unknown);
      bVar3 = SwiftUI::Color::___infix((Color)param_1.unknown,param_5,param_3);
      if (bVar3) {
        bVar3 = SwiftUI::Color::___infix((Color)param_2.unknown,param_6,param_3);
        _swift_release(param_2.unknown);
        _swift_release(param_1.unknown);
        _swift_release(param_6.unknown);
        _swift_release(param_5.unknown);
        if (bVar3) {
          return 1;
        }
      }
      else {
        _swift_release(param_2.unknown);
        _swift_release(param_1.unknown);
        _swift_release(param_6.unknown);
        _swift_release(param_5.unknown);
      }
    }
    break;
  case 9:
    if ((uVar8 & 0xf0) == 0x90) {
      if ((uVar4 & 0xff) == 1 || ((ulong)param_1.unknown & 0xff) == 0) {
        bVar3 = ((ulong)param_1.unknown & 0xff) != 0;
        _Var5.unknown = (undefined *)0x646c6f62;
        if (bVar3) {
          _Var5.unknown = (undefined *)0x63696c617469;
        }
        _Var10.unknown = (undefined *)0xe400000000000000;
        if (bVar3) {
          _Var10.unknown = (undefined *)0xe600000000000000;
        }
      }
      else {
        _Var5.unknown = (undefined *)0x6e696c7265646e75;
        _Var10.unknown = (undefined *)0xea00000000006465;
        if ((uVar4 & 0xff) != 2) {
          _Var5.unknown = (undefined *)0x6874656b69727473;
          _Var10.unknown = (undefined *)0xed00006867756f72;
        }
      }
      uVar7 = uVar7 & 0xff;
      puVar12 = (undefined *)0xea00000000006465;
      puVar9 = (undefined *)0x6e696c7265646e75;
      if (uVar7 != 2) {
        puVar12 = (undefined *)0xed00006867756f72;
        puVar9 = (undefined *)0x6874656b69727473;
      }
      bVar3 = ((ulong)param_5.unknown & 0xff) != 0;
      puVar13 = (undefined *)0x646c6f62;
      if (bVar3) {
        puVar13 = (undefined *)0x63696c617469;
      }
      puVar2 = (undefined *)0xe400000000000000;
      if (bVar3) {
        puVar2 = (undefined *)0xe600000000000000;
      }
      if (uVar7 == 1 || ((ulong)param_5.unknown & 0xff) == 0) {
        puVar9 = puVar13;
      }
      if (uVar7 == 1 || ((ulong)param_5.unknown & 0xff) == 0) {
        puVar12 = puVar2;
      }
      if ((_Var5.unknown == puVar9) && (_Var10.unknown == puVar12)) {
        _swift_bridgeObjectRelease(_Var10.unknown);
        _swift_bridgeObjectRelease(puVar12);
      }
      else {
        bVar3 = Swift::_stringCompareWithSmolCheck
                          (_Var5,_Var10,(_StringComparisonResult)(__int8)puVar9);
        _swift_bridgeObjectRelease(_Var10.unknown);
        _swift_bridgeObjectRelease(puVar12);
        if (!bVar3) {
          return 0;
        }
      }
      return (uint)((ulong)param_1.unknown >> 8) & 1 ^ (uint)(((ulong)param_5.unknown & 0x100) == 0)
      ;
    }
    break;
  case 10:
    if ((uVar8 & 0xf0) == 0xa0) {
LAB_100536c58:
      return (uint)(param_1.unknown == param_5.unknown);
    }
    break;
  case 0xb:
    if ((uVar8 & 0xf0) == 0xb0) {
LAB_100536980:
      return (uint)((double)param_1.unknown == (double)param_5.unknown);
    }
    break;
  case 0xc:
    if ((uVar8 & 0xf0) == 0xc0) goto LAB_100536980;
    break;
  case 0xd:
    if ((uVar8 & 0xf0) == 0xd0) goto LAB_100536c58;
    break;
  case 0xe:
    if ((uVar8 & 0xf0) == 0xe0) {
      puVar9 = (undefined *)0x646c6f62;
      if ((uVar4 & 0xff) == 1 || ((ulong)param_1.unknown & 0xff) == 0) {
        bVar3 = ((ulong)param_1.unknown & 0xff) != 0;
        _Var5.unknown = puVar9;
        if (bVar3) {
          _Var5.unknown = (undefined *)0x63696c617469;
        }
        _Var10.unknown = (undefined *)0xe400000000000000;
        if (bVar3) {
          _Var10.unknown = (undefined *)0xe600000000000000;
        }
      }
      else {
        _Var5.unknown = (undefined *)0x6e696c7265646e75;
        _Var10.unknown = (undefined *)0xea00000000006465;
        if ((uVar4 & 0xff) != 2) {
          _Var5.unknown = (undefined *)0x6874656b69727473;
          _Var10.unknown = (undefined *)0xed00006867756f72;
        }
      }
      puVar11 = (undefined1 *)0xea00000000006465;
      puVar12 = (undefined *)0x6e696c7265646e75;
      if ((uVar7 & 0xff) != 2) {
        puVar11 = (undefined1 *)0xed00006867756f72;
        puVar12 = (undefined *)0x6874656b69727473;
      }
      puVar13 = (undefined *)0x63696c617469;
      goto LAB_100536e50;
    }
    break;
  case 0xf:
    if (((param_3.unknown == (undefined *)0x0 && param_2.unknown == (undefined *)0x0) &&
         param_1.unknown == (undefined *)0x0) && ((uVar6 & 0xff) == 0xf0)) {
      if (((0xef < (uVar8 & 0xff)) &&
          ((param_7 == (undefined *)0x0 && param_6.unknown == (undefined *)0x0) &&
           param_5.unknown == (undefined *)0x0)) && ((uVar8 & 0xff) == 0xf0)) {
        return 1;
      }
    }
    else {
      if (((uVar6 & 0xff) == 0xf0) &&
         ((param_1.unknown == (undefined *)0x1 &&
          (param_3.unknown == (undefined *)0x0 && param_2.unknown == (undefined *)0x0)))) {
        if ((uVar8 & 0xff) < 0xf0) {
          return 0;
        }
        if ((uVar8 & 0xff) != 0xf0) {
          return 0;
        }
        if (param_5.unknown != (undefined *)0x1) {
          return 0;
        }
      }
      else if (((uVar6 & 0xff) == 0xf0) &&
              ((param_1.unknown == (undefined *)0x2 &&
               (param_3.unknown == (undefined *)0x0 && param_2.unknown == (undefined *)0x0)))) {
        if ((uVar8 & 0xff) < 0xf0) {
          return 0;
        }
        if ((uVar8 & 0xff) != 0xf0) {
          return 0;
        }
        if (param_5.unknown != (undefined *)0x2) {
          return 0;
        }
      }
      else if (((uVar6 & 0xff) == 0xf0) &&
              ((param_1.unknown == (undefined *)0x3 &&
               (param_3.unknown == (undefined *)0x0 && param_2.unknown == (undefined *)0x0)))) {
        if ((uVar8 & 0xff) < 0xf0) {
          return 0;
        }
        if ((uVar8 & 0xff) != 0xf0) {
          return 0;
        }
        if (param_5.unknown != (undefined *)0x3) {
          return 0;
        }
      }
      else {
        if ((uVar8 & 0xff) < 0xf0) {
          return 0;
        }
        if ((uVar8 & 0xff) != 0xf0) {
          return 0;
        }
        if (param_5.unknown != (undefined *)0x4) {
          return 0;
        }
      }
      if (param_7 == (undefined *)0x0 && param_6.unknown == (undefined *)0x0) {
        return 1;
      }
    }
  }
  return 0;
}

