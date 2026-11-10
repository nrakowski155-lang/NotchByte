// rea decompile_all
// name: FUN_10051ff10
// address: 0x10051ff10
// body: available
// range: 0x10051ff10-0x1005204ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10051ff10(long param_1,long param_2)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  NSString *pNVar7;
  ID IVar8;
  long lVar9;
  char *pcVar10;
  Locale LVar11;
  char *pcVar12;
  undefined1 *puVar13;
  _StringGuts _Var14;
  ulong uVar15;
  undefined8 uVar16;
  long extraout_x8;
  long *unaff_x20;
  long lVar17;
  long *plVar18;
  long lVar19;
  String SVar20;
  undefined8 auStack_a0 [2];
  char local_90 [16];
  undefined *local_80;
  undefined *puStack_78;
  undefined1 auStack_68 [24];
  
  puVar6 = &DAT_10077e6e0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pcVar10 = local_90 + lVar3;
  plVar18 = unaff_x20 + 10;
  unaff_x20[0xb] = 0;
  *plVar18 = 0;
  unaff_x20[7] = 0;
  unaff_x20[6] = 0;
  unaff_x20[9] = 0;
  unaff_x20[8] = 0;
  unaff_x20[5] = 0;
  unaff_x20[4] = 0;
  unaff_x20[2] = param_1;
  unaff_x20[3] = param_2;
  _swift_bridgeObjectRetain(param_2);
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithName:size:",0x402c000000000000,pNVar7);
  if (IVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100520498);
    (*pcVar4)();
  }
  (**(code **)(*unaff_x20 + 0x140))(IVar8);
  FUN_100525734(param_1,param_2);
  _swift_bridgeObjectRelease(param_2);
  puVar13 = auStack_68;
  _swift_beginAccess(plVar18,puVar13,1,0);
  lVar9 = unaff_x20[10];
  unaff_x20[10] = param_1;
  _swift_bridgeObjectRelease(lVar9);
  lVar9 = unaff_x20[10];
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10052049c);
    (*pcVar4)();
  }
  lVar19 = lVar9;
  _swift_bridgeObjectRetain();
  FUN_100526530();
  _swift_bridgeObjectRelease(lVar9);
  lVar9 = unaff_x20[5];
  unaff_x20[4] = lVar19;
  unaff_x20[5] = (long)puVar13;
  _swift_bridgeObjectRelease(lVar9);
  lVar9 = unaff_x20[10];
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1005204a0);
    (*pcVar4)();
  }
  lVar19 = lVar9;
  _swift_bridgeObjectRetain();
  FUN_100521dbc();
  _swift_bridgeObjectRelease(lVar9);
  lVar9 = unaff_x20[9];
  unaff_x20[9] = lVar19;
  _swift_bridgeObjectRelease(lVar9);
  _swift_beginAccess(plVar18,&local_80,0x20,0);
  lVar9 = unaff_x20[10];
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1005204a4);
    (*pcVar4)();
  }
  lVar19 = 0x736a6c682e;
  if (*(long *)(lVar9 + 0x10) != 0) {
    _swift_bridgeObjectRetain(lVar9);
    uVar15 = 0;
    lVar17 = lVar19;
    FUN_10000e920();
    if ((uVar15 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar9);
      goto LAB_10052014c;
    }
    lVar17 = *(long *)(*(long *)(lVar9 + 0x38) + lVar17 * 8);
    _swift_bridgeObjectRetain(lVar17);
    _swift_bridgeObjectRelease(lVar9);
    if (*(long *)(lVar17 + 0x10) == 0) {
      _swift_endAccess(&local_80);
      _swift_bridgeObjectRelease(lVar17);
      goto LAB_100520154;
    }
    _swift_bridgeObjectRetain(lVar17);
    lVar9 = 0x756f72676b636162;
    uVar15 = 0;
    FUN_10000e920();
    if ((uVar15 & 1) == 0) {
      _swift_endAccess(&local_80);
      _swift_bridgeObjectRelease_n(lVar17,2);
      goto LAB_100520154;
    }
LAB_1005201dc:
    puVar1 = (undefined8 *)(*(long *)(lVar17 + 0x38) + lVar9 * 0x10);
    _Var14.unknown = (undefined *)*puVar1;
    _Var2.unknown = (undefined *)puVar1[1];
    _swift_bridgeObjectRetain(_Var2.unknown);
    _swift_endAccess(&local_80);
    _swift_bridgeObjectRelease_n(lVar17,2);
    _swift_bridgeObjectRetain(_Var2.unknown);
    if (((_Var14.unknown == (undefined *)0x6574696877) && (_Var2.unknown == &DAT_e500000000000000))
       || (bVar5 = Swift::_stringCompareWithSmolCheck(_Var14,_Var2,(_StringComparisonResult)0x77),
          bVar5)) {
      _swift_bridgeObjectRelease_n(_Var2.unknown,2);
      pcVar10 = (char *)_objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithWhite:alpha:",
                                      0x3ff0000000000000,0x3ff0000000000000);
    }
    else if (((_Var14.unknown == (undefined *)0x6b63616c62) &&
             (_Var2.unknown == &DAT_e500000000000000)) ||
            (bVar5 = Swift::_stringCompareWithSmolCheck(_Var14,_Var2,(_StringComparisonResult)0x62),
            bVar5)) {
      _swift_bridgeObjectRelease_n(_Var2.unknown,2);
      pcVar10 = (char *)_objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithWhite:alpha:",0,
                                      0x3ff0000000000000);
    }
    else {
      local_90[0] = '#';
      local_90[1] = '\0';
      local_90[2] = '\0';
      local_90[3] = '\0';
      local_90[4] = '\0';
      local_90[5] = '\0';
      local_90[6] = '\0';
      local_90[7] = '\0';
      local_90[8] = '\0';
      local_90[9] = '\0';
      local_90[10] = '\0';
      local_90[0xb] = '\0';
      local_90[0xc] = '\0';
      local_90[0xd] = '\0';
      local_90[0xe] = '\0';
      local_90[0xf] = -0x1f;
      local_80 = _Var14.unknown;
      puStack_78 = _Var2.unknown;
      LVar11 = Foundation::Locale::typeMetadataAccessor();
      pcVar12 = pcVar10;
      (**(code **)(*(long *)(LVar11.unknown + -8) + 0x38))(pcVar10,1,1,LVar11.unknown);
      FUN_10051fa00();
      *(char **)((long)auStack_a0 + lVar3) = pcVar12;
      *(char **)((long)auStack_a0 + lVar3 + 8) = pcVar12;
      pcVar12 = local_90;
      uVar15 = 0;
      uVar16 = 0;
      (extension_Foundation)::Swift::StringProtocol::_range
                (pcVar12,0,0,0,1,pcVar10,PTR___type_metadata_for_Swift_String_100701480,
                 PTR___type_metadata_for_Swift_String_100701480);
      FUN_10024dacc(pcVar10,&DAT_10077e6e0);
      if ((uVar15 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1005204ac);
        (*pcVar4)();
      }
      _swift_bridgeObjectRelease(_Var2.unknown);
      FUN_10008a3d0(pcVar12,_Var14.unknown,_Var2.unknown);
      _swift_bridgeObjectRelease(_Var2.unknown);
      SVar20.bridgeObject = _Var14.unknown;
      SVar20.str = pcVar12;
      SVar20 = Swift::String::__fromSubstring(SVar20);
      pcVar10 = SVar20.str;
      _swift_bridgeObjectRelease(uVar16);
      FUN_100524cd8(pcVar10,SVar20.bridgeObject);
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
    }
    goto LAB_1005202b0;
  }
LAB_10052014c:
  _swift_endAccess(&local_80);
LAB_100520154:
  _swift_beginAccess(plVar18,&local_80,0x20,0);
  lVar9 = *plVar18;
  if (lVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1005204a8);
    (*pcVar4)();
  }
  if (*(long *)(lVar9 + 0x10) == 0) {
LAB_100520284:
    _swift_endAccess(&local_80);
  }
  else {
    _swift_bridgeObjectRetain(lVar9);
    uVar15 = 0;
    FUN_10000e920();
    if ((uVar15 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar9);
      goto LAB_100520284;
    }
    lVar17 = *(long *)(*(long *)(lVar9 + 0x38) + lVar19 * 8);
    _swift_bridgeObjectRetain(lVar17);
    _swift_bridgeObjectRelease(lVar9);
    if (*(long *)(lVar17 + 0x10) == 0) {
      _swift_endAccess(&local_80);
      _swift_bridgeObjectRelease(lVar17);
    }
    else {
      _swift_bridgeObjectRetain(lVar17);
      uVar15 = 0;
      lVar9 = -0x2ffffffffffffff0;
      FUN_10000e920();
      if ((uVar15 & 1) != 0) goto LAB_1005201dc;
      _swift_endAccess(&local_80);
      _swift_bridgeObjectRelease_n(lVar17,2);
    }
  }
  pcVar10 = (char *)_objc_msgSend((ID)&_OBJC_CLASS___NSColor,"whiteColor");
LAB_1005202b0:
  _swift_beginAccess(unaff_x20 + 0xb,&local_80,1,0);
  unaff_x20[0xb] = (long)pcVar10;
  return;
}

