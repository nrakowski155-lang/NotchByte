// rea decompile_all
// name: FUN_1004db3fc
// address: 0x1004db3fc
// body: available
// range: 0x1004db3fc-0x1004dbe03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004db6f0 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0001004db4d4) */

double * FUN_1004db3fc(double *param_1,char *param_2,void *param_3)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  double dVar4;
  bool bVar5;
  undefined *puVar6;
  TimeZone TVar7;
  ID self;
  NSString *pNVar8;
  __int64 _Var9;
  ID IVar10;
  ID IVar11;
  undefined **ppuVar13;
  _StringGuts _Var14;
  long lVar15;
  undefined *puVar16;
  double *pdVar17;
  UnsafeBufferPointer<__int8> UVar18;
  char *pcVar19;
  long lVar21;
  _StringGuts _Var22;
  void *pvVar24;
  void *pvVar25;
  double *pdVar26;
  long extraout_x8;
  long extraout_x8_00;
  void *pvVar27;
  code *pcVar28;
  int iVar29;
  ulong uVar30;
  byte *pbVar31;
  long lVar32;
  long lVar33;
  String SVar34;
  String SVar35;
  long alStack_100 [2];
  undefined1 auStack_f0 [16];
  undefined8 auStack_e0 [2];
  ID local_d0;
  long local_c8;
  long local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  double *local_a0;
  undefined *local_98;
  ulong uStack_90;
  byte local_81;
  double local_80 [2];
  _StringObject _Var12;
  void *pvVar20;
  void *pvVar23;
  
  puVar6 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar21 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  TVar7 = Foundation::TimeZone::typeMetadataAccessor();
  lVar33 = *(long *)(TVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar33 + 0x40));
  lVar32 = lVar21 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  _objc_allocWithZone(&_OBJC_CLASS___NSRegularExpression);
  self = 0xd000000000000023;
  FUN_10008d3a8(0xd000000000000023,0x80000001005c3de0,1);
  local_a0 = param_1;
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  SVar34.bridgeObject = param_3;
  SVar34.str = param_2;
  _Var9 = Swift::String::get_count(SVar34);
  IVar10 = _objc_msgSend(self,"firstMatchInString:options:range:",pNVar8,2,0,_Var9);
  if (IVar10 == 0) {
    puVar6 = &DAT_10077aac8;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar6 + -8) + 0x38))(local_a0,1,1,puVar6);
    return (double *)0x0;
  }
  local_c8 = lVar32;
  local_c0 = lVar21;
  local_b8 = TVar7.unknown;
  local_b0 = lVar33;
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pcVar19 = "rangeAtIndex:";
  IVar11 = _objc_msgSend(IVar10,"rangeAtIndex:",1);
  _objc_msgSend((ID)pNVar8,"substringWithRange:",IVar11,pcVar19);
  SVar34 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar20 = SVar34.bridgeObject;
  _Var12.unknown = SVar34.str;
  local_80[0] = 0.0;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(0);
  lVar21 = lVar32 + -0x20;
  *(double **)(lVar32 + -0x10) = local_80;
  pdVar17 = local_a0;
  if ((((ulong)pvVar20 >> 0x3c & 1) == 0) &&
     (((ulong)pvVar20 & 0x2000000000000000) != 0 ||
      ((ulong)_Var12.unknown & 0x1000000000000000) != 0)) {
    local_a8 = lVar32;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    pcVar28 = FUN_10004251c;
    *(code **)(lVar32 + -0x30) = FUN_10004251c;
    *(long *)(lVar32 + -0x28) = lVar21;
    if (((ulong)pvVar20 >> 0x3d & 1) == 0) {
      if (((ulong)_Var12.unknown >> 0x3c & 1) == 0) {
        UVar18 = Swift::_StringObject::get_sharedUTF8(_Var12);
        pcVar28 = *(code **)(lVar32 + -0x30);
      }
      else {
        UVar18.unknown = (undefined *)(((ulong)pvVar20 & 0xfffffffffffffff) + 0x20);
      }
      (*pcVar28)(&local_98,UVar18.unknown);
      local_81 = (byte)local_98;
      _swift_bridgeObjectRelease(pvVar20);
    }
    else {
      uStack_90 = (ulong)pvVar20 & 0xffffffffffffff;
      local_98 = _Var12.unknown;
      if ((((uint)SVar34.str & 0xff) < 0x21) &&
         ((0x100003e01U >> ((ulong)_Var12.unknown & 0x3f) & 1) != 0)) {
LAB_1004db738:
        bVar5 = false;
      }
      else {
        ppuVar13 = &local_98;
        __swift_stdlib_strtod_clocale(ppuVar13,local_80);
        if (ppuVar13 == (undefined **)0x0) goto LAB_1004db738;
        bVar5 = *(char *)ppuVar13 == '\0';
      }
      _swift_bridgeObjectRelease(pvVar20);
      local_81 = bVar5;
    }
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x10004251c);
    _swift_bridgeObjectRelease(pvVar20);
    pdVar17 = local_a0;
  }
  dVar4 = local_80[0];
  if ((local_81 & 1) == 0) {
    puVar6 = &DAT_10077aac8;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar6 + -8) + 0x38))(pdVar17,1,1,puVar6);
    return (double *)0x0;
  }
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pcVar19 = "rangeAtIndex:";
  IVar10 = _objc_msgSend(IVar10,"rangeAtIndex:",2);
  IVar10 = _objc_msgSend((ID)pNVar8,"substringWithRange:",IVar10,pcVar19);
  if (IVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbe00);
    (*pcVar28)();
  }
  IVar11 = _objc_msgSend(IVar10,"length");
  if ((long)IVar11 < 2) {
LAB_1004dba80:
    puVar6 = &DAT_10077aac8;
    FUN_1001be828();
    (**(code **)(*(long *)(puVar6 + -8) + 0x38))(pdVar17,1,1,puVar6);
    return (double *)0x0;
  }
  _objc_msgSend(IVar10,"substringToIndex:",1);
  SVar34 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  _Var22.unknown = SVar34.bridgeObject;
  _Var14.unknown = SVar34.str;
  if ((((_Var14.unknown == (undefined *)0x2b) && (_Var22.unknown == (undefined *)0xe100000000000000)
       ) || (bVar5 = Swift::_stringCompareWithSmolCheck(_Var14,_Var22,(_StringComparisonResult)0x2b)
            , bVar5)) ||
     ((_Var14.unknown == (undefined *)0x2d && (_Var22.unknown == (undefined *)0xe100000000000000))))
  {
    _swift_bridgeObjectRelease(_Var22.unknown);
  }
  else {
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var14,_Var22,(_StringComparisonResult)0x2d);
    _swift_bridgeObjectRelease(_Var22.unknown);
    if (!bVar5) goto LAB_1004dba80;
  }
  _objc_msgSend(IVar10,"substringWithRange:",1,2);
  SVar35 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar23 = SVar35.bridgeObject;
  _Var12.unknown = SVar35.str;
  _objc_msgSend(IVar10,"substringWithRange:",3,2);
  SVar34 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar24 = SVar34.bridgeObject;
  pcVar19 = SVar34.str;
  pvVar27 = (void *)((ulong)pvVar23 >> 0x38 & 0xf);
  pvVar25 = (void *)((ulong)_Var12.unknown & 0xffffffffffff);
  pvVar20 = pvVar25;
  if (((ulong)pvVar23 & 0x2000000000000000) != 0) {
    pvVar20 = pvVar27;
  }
  if (pvVar20 == (void *)0x0) {
    _swift_bridgeObjectRelease(pvVar23);
                    /* WARNING: Does not return */
    pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbda8);
    (*pcVar28)();
  }
  local_d0 = self;
  local_a0 = pvVar24;
  if (((ulong)pvVar23 >> 0x3c & 1) != 0) {
    FUN_1004dc444(_Var12.unknown,pvVar23,10);
    _swift_bridgeObjectRelease(pvVar23);
    lVar21 = local_b0;
    lVar32 = local_c8;
    lVar33 = local_c0;
    puVar6 = local_b8;
    pdVar26 = local_a0;
    goto joined_r0x0001004dbae0;
  }
  if (((ulong)pvVar23 >> 0x3d & 1) == 0) {
    if (((ulong)_Var12.unknown >> 0x3c & 1) == 0) {
      pvVar25 = pvVar23;
      UVar18 = Swift::_StringObject::get_sharedUTF8(_Var12);
    }
    else {
      UVar18.unknown = (undefined *)(((ulong)pvVar23 & 0xfffffffffffffff) + 0x20);
    }
    lVar21 = local_b0;
    FUN_10008a0fc();
  }
  else {
    uStack_90 = (ulong)pvVar23 & 0xffffffffffffff;
    uVar1 = (uint)SVar35.str & 0xff;
    iVar29 = SVar35.str._1_4_;
    lVar21 = local_b0;
    local_98 = _Var12.unknown;
    if (uVar1 == 0x2b) {
      if (pvVar27 == (void *)0x0) {
                    /* WARNING: Does not return */
        pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbdfc);
        (*pcVar28)();
      }
      if ((pvVar27 != (void *)0x1) && ((iVar29 - 0x30U & 0xff) < 10)) {
        UVar18.unknown = (undefined *)((ulong)(iVar29 - 0x30U) & 0xff);
        if (pvVar27 == (void *)0x2) {
LAB_1004dbad0:
          pvVar25 = (void *)0x0;
        }
        else {
          uVar1 = SVar35.str._2_4_ - 0x30;
          if (9 < (uVar1 & 0xff)) goto LAB_1004dba4c;
          UVar18.unknown = (undefined *)((long)UVar18.unknown * 10 + (ulong)(byte)uVar1);
          lVar32 = (long)pvVar27 - 3;
          if (lVar32 == 0) goto LAB_1004dbcf4;
          pbVar31 = (byte *)((ulong)&local_98 | 3);
          do {
            if (((9 < *pbVar31 - 0x30) ||
                (lVar33 = (long)UVar18.unknown * 10,
                SUB168(SEXT816((long)UVar18.unknown) * SEXT816(10),8) != lVar33 >> 0x3f)) ||
               (uVar30 = (ulong)(byte)(*pbVar31 - 0x30),
               UVar18.unknown = (undefined *)(lVar33 + uVar30), SCARRY8(lVar33,uVar30)))
            goto LAB_1004dbd48;
            pvVar25 = (void *)0x0;
            pbVar31 = pbVar31 + 1;
            lVar32 = lVar32 + -1;
          } while (lVar32 != 0);
        }
        goto LAB_1004dbad8;
      }
    }
    else if (uVar1 == 0x2d) {
      if (pvVar27 == (void *)0x0) {
                    /* WARNING: Does not return */
        pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbdf8);
        (*pcVar28)();
      }
      if ((pvVar27 != (void *)0x1) && ((iVar29 - 0x30U & 0xff) < 10)) {
        uVar30 = (ulong)(iVar29 - 0x30U) & 0xff;
        if (pvVar27 == (void *)0x2) {
          pvVar25 = (void *)0x0;
          UVar18.unknown = (undefined *)-uVar30;
        }
        else {
          uVar1 = SVar35.str._2_4_ - 0x30;
          if (9 < (uVar1 & 0xff)) goto LAB_1004dba4c;
          UVar18.unknown = (undefined *)((long)(int)uVar30 * -10 - (ulong)(byte)uVar1);
          lVar32 = (long)pvVar27 - 3;
          if (lVar32 == 0) {
LAB_1004dbcf4:
            pvVar25 = (void *)0x0;
          }
          else {
            pbVar31 = (byte *)((ulong)&local_98 | 3);
            do {
              if (((9 < *pbVar31 - 0x30) ||
                  (lVar33 = (long)UVar18.unknown * 10,
                  SUB168(SEXT816((long)UVar18.unknown) * SEXT816(10),8) != lVar33 >> 0x3f)) ||
                 (uVar30 = (ulong)(byte)(*pbVar31 - 0x30),
                 UVar18.unknown = (undefined *)(lVar33 - uVar30), SBORROW8(lVar33,uVar30)))
              goto LAB_1004dbd48;
              pvVar25 = (void *)0x0;
              pbVar31 = pbVar31 + 1;
              lVar32 = lVar32 + -1;
            } while (lVar32 != 0);
          }
        }
        goto LAB_1004dbad8;
      }
    }
    else if ((pvVar27 != (void *)0x0) && (uVar1 = (uint)SVar35.str - 0x30, (uVar1 & 0xff) < 10)) {
      UVar18.unknown = (undefined *)((ulong)uVar1 & 0xff);
      if (pvVar27 == (void *)0x1) goto LAB_1004dbad0;
      if ((iVar29 - 0x30U & 0xff) < 10) {
        UVar18.unknown = (undefined *)((long)UVar18.unknown * 10 + (ulong)(byte)(iVar29 - 0x30U));
        lVar32 = (long)pvVar27 - 2;
        if (lVar32 == 0) goto LAB_1004dbcf4;
        pbVar31 = (byte *)((ulong)&local_98 | 2);
        do {
          if (((9 < *pbVar31 - 0x30) ||
              (lVar33 = (long)UVar18.unknown * 10,
              SUB168(SEXT816((long)UVar18.unknown) * SEXT816(10),8) != lVar33 >> 0x3f)) ||
             (uVar30 = (ulong)(byte)(*pbVar31 - 0x30),
             UVar18.unknown = (undefined *)(lVar33 + uVar30), SCARRY8(lVar33,uVar30)))
          goto LAB_1004dbd48;
          pvVar25 = (void *)0x0;
          pbVar31 = pbVar31 + 1;
          lVar32 = lVar32 + -1;
        } while (lVar32 != 0);
        goto LAB_1004dbad8;
      }
    }
LAB_1004dba4c:
    UVar18.unknown = (char *)0x0;
    pvVar25 = (void *)0x1;
  }
LAB_1004dbad8:
  SVar35.bridgeObject = pvVar25;
  SVar35.str = UVar18.unknown;
  _swift_bridgeObjectRelease(pvVar23);
  lVar32 = local_c8;
  lVar33 = local_c0;
  puVar6 = local_b8;
  pdVar26 = local_a0;
joined_r0x0001004dbae0:
  pcVar3 = SVar35.str;
  local_c8 = lVar32;
  local_c0 = lVar33;
  local_b8 = puVar6;
  local_a0 = pdVar26;
  if (((ulong)SVar35.bridgeObject & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbdd4);
    (*pcVar28)();
  }
  if (SUB168(SEXT816((long)pcVar3) * SEXT816(0x3c),8) != (long)pcVar3 * 0x3c >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbdd8);
    (*pcVar28)();
  }
  lVar15 = (long)pcVar3 * 0xe10;
  if (SUB168(SEXT816((long)pcVar3 * 0x3c) * SEXT816(0x3c),8) != lVar15 >> 0x3f) {
                    /* WARNING: Does not return */
    pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbddc);
    (*pcVar28)();
  }
  FUN_1004dbe04();
  if (((ulong)pdVar26 & 1) == 0) {
    lVar2 = (long)pcVar19 * 0x3c;
    if (SUB168(SEXT816((long)pcVar19) * SEXT816(0x3c),8) != lVar2 >> 0x3f) {
                    /* WARNING: Does not return */
      pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbde0);
      (*pcVar28)();
    }
    if (!SCARRY8(lVar15,lVar2)) {
      Foundation::TimeZone::_init(lVar15 + lVar2);
      lVar15 = lVar33;
      (**(code **)(lVar21 + 0x30))(lVar33,1,puVar6);
      bVar5 = (int)lVar15 != 1;
      if (bVar5) {
        pcVar28 = *(code **)(lVar21 + 0x20);
        (*pcVar28)(lVar32,lVar33,puVar6);
        puVar16 = &DAT_10077aac8;
        FUN_1001be828();
        iVar29 = *(int *)(puVar16 + 0x30);
        *pdVar17 = dVar4 / 1000.0;
        (*pcVar28)((long)pdVar17 + (long)iVar29,lVar32,puVar6);
        pcVar28 = *(code **)(*(long *)(puVar16 + -8) + 0x38);
      }
      else {
        FUN_10024dacc(lVar33,&DAT_10077a878);
        puVar16 = &DAT_10077aac8;
        FUN_1001be828();
        pcVar28 = *(code **)(*(long *)(puVar16 + -8) + 0x38);
      }
      (*pcVar28)(pdVar17,!bVar5,1,puVar16);
      return pdVar17;
    }
                    /* WARNING: Does not return */
    pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbde4);
    (*pcVar28)();
  }
                    /* WARNING: Does not return */
  pcVar28 = (code *)SoftwareBreakpoint(1,0x1004dbe04);
  (*pcVar28)();
LAB_1004dbd48:
  UVar18.unknown = (char *)0x0;
  pvVar25 = (void *)0x1;
  goto LAB_1004dbad8;
}

