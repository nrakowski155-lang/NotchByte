// rea decompile_all
// name: FUN_1004888f0
// address: 0x1004888f0
// body: available
// range: 0x1004888f0-0x100489773 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100488b5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1004888f0(void)

{
  __CocoaSet _Var1;
  undefined *puVar2;
  ulong uVar3;
  void *pvVar4;
  bool bVar5;
  undefined **ppuVar6;
  String *pSVar7;
  undefined1 *puVar8;
  Iterator *_cocoa;
  NSString *pNVar9;
  ID IVar10;
  long lVar11;
  long lVar12;
  _StringGuts _Var13;
  Notification NVar14;
  _StringComparisonResult expecting;
  char *pcVar15;
  char *pcVar16;
  long extraout_x8;
  char *pcVar17;
  long extraout_x8_00;
  long lVar18;
  long extraout_x8_01;
  long lVar19;
  long extraout_x8_02;
  long lVar20;
  ulong uVar21;
  ulong *puVar22;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  undefined8 *unaff_x20;
  TaskLocal *this;
  long *plVar23;
  undefined8 uVar24;
  code *pcVar25;
  undefined1 *puVar26;
  long lVar27;
  Iterator IVar28;
  code *pcVar29;
  ulong uVar30;
  undefined *puVar31;
  String SVar32;
  String SVar33;
  ulong *local_1d0;
  long local_1c8;
  long local_1c0;
  char *local_1b8;
  undefined *local_1b0;
  undefined1 *local_1a8;
  undefined8 local_1a0;
  code *local_198;
  code *local_190;
  ulong local_188;
  long local_180;
  code *local_178;
  ulong local_170;
  ulong *local_168;
  long local_160;
  long local_158;
  long local_150;
  undefined *local_148;
  char *local_140;
  long local_138;
  long local_130;
  long local_128;
  char *local_120;
  long local_118;
  char *local_110;
  undefined1 auStack_108 [24];
  String local_f0;
  undefined8 uStack_e0;
  long lStack_d8;
  undefined1 auStack_c8 [24];
  char *local_b0;
  undefined *puStack_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined *local_90;
  ulong *puStack_88;
  ulong local_80;
  long lStack_78;
  ulong local_70;
  
  uVar24 = *unaff_x20;
  local_110 = (char *)Foundation::Date::typeMetadataAccessor();
  local_118 = *(long *)(local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_118 + 0x40));
  lVar20 = (long)&local_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_150 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12;
  local_158 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12_00;
  local_160 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12_01;
  local_128 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12_02;
  local_130 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar17 = (char *)(lVar20 - extraout_x12_03);
  NVar14.unknown = &DAT_100778d78;
  local_120 = pcVar17;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(NVar14.unknown + -8) + 0x40));
  lVar20 = (long)pcVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_138 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar26 = (undefined1 *)(lVar20 - extraout_x12_05);
  Foundation::Notification::get_name(NVar14);
  SVar32 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  _Var13.unknown = SVar32.bridgeObject;
  SVar33 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  NVar14.unknown = SVar33.bridgeObject;
  if (SVar32 == SVar33) {
    _swift_bridgeObjectRelease(_Var13.unknown);
    _swift_bridgeObjectRelease();
    Foundation::Notification::_get_userInfo(NVar14);
  }
  else {
    bVar5 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)SVar32.str,_Var13,(_StringComparisonResult)(__int8)SVar33.str);
    _swift_bridgeObjectRelease(_Var13.unknown);
    _swift_bridgeObjectRelease();
    if (!bVar5) {
      return;
    }
    Foundation::Notification::_get_userInfo(NVar14);
  }
  if (NVar14.unknown == (undefined *)0x0) {
    return;
  }
  local_f0 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  puVar31 = PTR___type_metadata_for_Swift_String_100701480;
  Swift::AnyHashable::_init
            (&local_90,NVar14.unknown,PTR___type_metadata_for_Swift_String_100701480,
             PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490);
  if (*(long *)(NVar14.unknown + 0x10) == 0) {
LAB_100488ba0:
    puStack_a8 = (undefined *)0x0;
    local_b0 = (char *)0x0;
    local_98 = 0;
    uStack_a0 = 0;
  }
  else {
    _swift_bridgeObjectRetain(NVar14.unknown);
    ppuVar6 = &local_90;
    FUN_100493a0c(ppuVar6);
    if (((ulong)puVar31 & 1) == 0) {
      _swift_bridgeObjectRelease(NVar14.unknown);
      goto LAB_100488ba0;
    }
    FUN_10000e624(*(long *)(NVar14.unknown + 0x38) + (long)ppuVar6 * 0x20,&local_b0);
    _swift_bridgeObjectRelease(NVar14.unknown);
  }
  _swift_bridgeObjectRelease(NVar14.unknown);
  FUN_10047b28c(&local_90);
  if (local_98 == 0) {
    FUN_10024dacc(&local_b0,&DAT_100777c00);
    return;
  }
  puVar31 = &DAT_100778e20;
  FUN_1001be828(&DAT_100778e20);
  pSVar7 = &local_f0;
  _swift_dynamicCast(pSVar7,&local_b0,PTR___type_metadata_for_Any_1007028c8 + 8,puVar31,6);
  if (((ulong)pSVar7 & 1) == 0) {
    return;
  }
  pcVar17 = local_f0.str;
  if (DAT_1007779e0 != -1) {
    _swift_once(&DAT_1007779e0,FUN_100486328);
  }
  this = DAT_100784440;
  _swift_retain(DAT_100784440);
  Swift::TaskLocal::get(this);
  _swift_release(this);
  local_178 = *(code **)(local_118 + 0x30);
  puVar8 = puVar26;
  (*local_178)(puVar26,1,local_110);
  FUN_10024dacc(puVar26,&DAT_100778d78);
  if ((int)puVar8 != 1) {
LAB_10048972c:
    _swift_bridgeObjectRelease(pcVar17);
    return;
  }
  IVar28._depth = unaff_x20[0xb];
  plVar23 = *(long **)(IVar28._depth + 0x10);
  pcVar25 = *(code **)(*plVar23 + 0x58);
  local_1a0 = uVar24;
  _swift_retain(IVar28._depth);
  (*pcVar25)();
  _swift_beginAccess((char *)(IVar28._depth + 0x18),auStack_c8,0,0);
  puVar31 = *(undefined **)(IVar28._depth + 0x18);
  pcVar25 = *(code **)(*plVar23 + 0x60);
  _swift_bridgeObjectRetain(puVar31);
  (*pcVar25)();
  _swift_release();
  local_180 = lVar20;
  if (((ulong)puVar31 & 0xc000000000000001) == 0) {
    lStack_78 = 0;
    uVar30 = -1L << ((ulong)(byte)puVar31[0x20] & 0x3f);
    puStack_88 = (ulong *)(puVar31 + 0x38);
    local_80 = ~uVar30;
    uVar30 = -uVar30;
    local_70 = 0xffffffffffffffff;
    if ((long)uVar30 < 0x40) {
      local_70 = ~(-1L << (uVar30 & 0x3f));
    }
    local_70 = local_70 & *puStack_88;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar31 & 0xffffffffffffff8);
    if ((long)puVar31 < 0) {
      _Var1.unknown = puVar31;
    }
    _cocoa = Swift::__CocoaSet::makeIterator(_Var1);
    FUN_10048ea9c(0);
    FUN_100002a04(&DAT_100778da8,FUN_10048ea9c,&TargetProtocolConformanceDescriptor_100677a28);
    IVar28 = Swift::Set::Iterator::_init(_cocoa);
    puVar31 = local_90;
  }
  local_170 = local_80 + 0x40 >> 6;
  local_1c8 = local_170 - 7;
  local_1d0 = puStack_88 + 7;
  local_1b8 = pcVar17 + 0x48;
  local_140 = pcVar17;
  lVar20 = lStack_78;
  uVar30 = local_70;
  local_188 = local_80;
  local_168 = puStack_88;
  local_148 = puVar31;
LAB_100488e20:
  lVar11 = lVar20;
  if ((long)puVar31 < 0) {
    Swift::__CocoaSet::Iterator::_next((Iterator *)((ulong)puVar31 & 0x7fffffffffffffff));
    if ((char *)IVar28._depth == (char *)0x0) goto LAB_10048970c;
    local_f0.str = (char *)IVar28._depth;
    uVar24 = 0;
    FUN_10048ea9c(0);
    _swift_unknownObjectRetain(IVar28._depth);
    _swift_dynamicCast(&local_b0,&local_f0,PTR___type_metadata_for_Swift_AnyObject_1007028c0 + 8,
                       uVar24,7);
    pcVar15 = local_b0;
    _swift_unknownObjectRelease(IVar28._depth);
    uVar21 = uVar30;
    IVar28._depth = (__int64)pcVar15;
  }
  else {
    uVar21 = uVar30;
    if (uVar30 == 0) {
      lVar11 = lVar20 + 1;
      if (SCARRY8(lVar20,1)) {
                    /* WARNING: Does not return */
        pcVar25 = (code *)SoftwareBreakpoint(1,0x100489758);
        (*pcVar25)();
      }
      if ((long)local_170 <= lVar11) {
LAB_100489708:
        uVar30 = 0;
LAB_10048970c:
        FUN_10005d544(puVar31,local_168,local_188,lVar20,uVar30);
        goto LAB_10048972c;
      }
      uVar21 = local_168[lVar11];
      if (uVar21 == 0) {
        lVar11 = lVar20 + 2;
        if ((long)local_170 <= lVar11) goto LAB_100489708;
        uVar21 = local_168[lVar11];
        if (uVar21 == 0) {
          lVar11 = lVar20 + 3;
          if ((long)local_170 <= lVar11) goto LAB_100489708;
          uVar21 = local_168[lVar11];
          if (uVar21 == 0) {
            lVar11 = lVar20 + 4;
            if ((long)local_170 <= lVar11) goto LAB_100489708;
            uVar21 = local_168[lVar11];
            if (uVar21 == 0) {
              lVar11 = lVar20 + 5;
              if ((long)local_170 <= lVar11) goto LAB_100489708;
              uVar21 = local_168[lVar11];
              if (uVar21 == 0) {
                lVar11 = lVar20 + 6;
                if ((long)local_170 <= lVar11) goto LAB_100489708;
                uVar21 = local_168[lVar11];
                if (uVar21 == 0) {
                  lVar18 = local_1c8 - lVar20;
                  puVar22 = local_1d0 + lVar20;
                  do {
                    if (lVar18 == 0) goto LAB_100489708;
                    lVar11 = lVar11 + 1;
                    uVar21 = *puVar22;
                    lVar18 = lVar18 + -1;
                    puVar22 = puVar22 + 1;
                  } while (uVar21 == 0);
                }
              }
            }
          }
        }
      }
    }
    uVar3 = (uVar21 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar21 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar21 = uVar21 - 1 & uVar21;
    IVar28._depth =
         *(undefined8 *)
          (*(long *)(puVar31 + 0x30) + (lVar11 << 9 | LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) << 3));
    _swift_retain(IVar28._depth);
  }
  if ((char *)IVar28._depth == (char *)0x0) goto LAB_10048970c;
  lVar18 = *(long *)(pcVar17 + 0x10);
  lVar20 = lVar11;
  uVar30 = uVar21;
  if (lVar18 == 0) {
LAB_100488e10:
    _swift_release();
    goto LAB_100488e20;
  }
  puVar31 = *(undefined **)(IVar28._depth + 0x10);
  puVar2 = *(undefined **)(IVar28._depth + 0x18);
  if (*(undefined **)(pcVar17 + 0x20) == puVar31 && *(undefined **)(pcVar17 + 0x28) == puVar2) {
LAB_100488ffc:
    uVar24 = unaff_x20[8];
    lVar11 = unaff_x20[9];
    FUN_10003655c(unaff_x20 + 5,uVar24);
    (**(code **)(lVar11 + 8))(&local_b0,puVar31,puVar2,uVar24,lVar11);
    if (local_98 != 0) {
      puVar31 = &DAT_100777c20;
      FUN_1001be828(&DAT_100777c20);
      pSVar7 = &local_f0;
      _swift_dynamicCast(pSVar7,&local_b0,PTR___type_metadata_for_Any_1007028c8 + 8,puVar31,6);
      pcVar17 = local_140;
      puVar31 = local_148;
      if (((ulong)pSVar7 & 1) == 0) {
LAB_1004890d8:
        puVar31 = local_148;
        _swift_release();
        pcVar17 = local_140;
        goto LAB_100488e20;
      }
      pcVar15 = local_f0.str;
      if (*(long *)(local_f0.str + 0x10) == 0) {
        puStack_a8 = (undefined *)0x0;
        local_b0 = (char *)0x0;
        local_98 = 0;
        uStack_a0 = 0;
      }
      else {
        FUN_10000e624(local_f0.str + 0x20,&local_b0);
      }
      _swift_bridgeObjectRelease(pcVar15);
      pcVar15 = local_110;
      lVar11 = local_180;
      if (local_98 == 0) {
        FUN_10024dacc(&local_b0,&DAT_100777c00);
        lVar11 = local_180;
        (**(code **)(local_118 + 0x38))(local_180,1,1,local_110);
      }
      else {
        lVar18 = local_180;
        _swift_dynamicCast(local_180,&local_b0,PTR___type_metadata_for_Any_1007028c8 + 8,local_110,6
                          );
        pcVar25 = *(code **)(local_118 + 0x38);
        pcVar16 = pcVar15;
        (*pcVar25)(lVar11,(uint)lVar18 ^ 1,1);
        lVar12 = lVar11;
        (*local_178)(lVar11,1,pcVar15);
        pcVar15 = local_110;
        lVar18 = local_128;
        if ((int)lVar12 != 1) {
          pcVar29 = *(code **)(local_118 + 0x20);
          local_190 = pcVar25;
          (*pcVar29)(local_128,lVar11,local_110);
          lVar11 = local_130;
          (*pcVar29)(local_130,lVar18,pcVar15);
          local_198 = pcVar29;
          (*pcVar29)(local_120,lVar11);
          IVar10 = *(ID *)(IVar28._depth + 0x20);
          local_f0 = *(String *)(IVar28._depth + 0x10);
          uVar24 = unaff_x20[4];
          SVar32 = *(String *)(unaff_x20 + 3);
          _swift_bridgeObjectRetain();
          _swift_bridgeObjectRetain(uVar24);
          SVar33.bridgeObject = pcVar16;
          SVar33.str = pcVar15;
          Swift::String::append(SVar32,SVar33);
          _swift_bridgeObjectRelease(uVar24);
          pvVar4 = local_f0.bridgeObject;
          pNVar9 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _swift_bridgeObjectRelease(pvVar4);
          IVar10 = _objc_msgSend(IVar10,"objectForKey:",pNVar9);
          if (IVar10 == 0) {
            local_f0 = (String)ZEXT816(0);
            lStack_d8 = 0;
            uStack_e0 = 0;
          }
          else {
            Swift::__bridgeAnyObjectToAny();
            _swift_unknownObjectRelease(IVar10);
          }
          pcVar17 = local_110;
          lVar11 = local_138;
          pcVar25 = local_190;
          puStack_a8 = local_f0.bridgeObject;
          local_b0 = local_f0.str;
          local_98 = lStack_d8;
          uStack_a0 = uStack_e0;
          if (lStack_d8 == 0) {
            FUN_10024dacc(&local_b0,&DAT_100777c00);
            (*pcVar25)(lVar11,1,1,local_110);
LAB_100489450:
            FUN_10024dacc(lVar11,&DAT_100778d78);
          }
          else {
            lVar18 = local_138;
            _swift_dynamicCast(local_138,&local_b0,PTR___type_metadata_for_Any_1007028c8 + 8,
                               local_110,6);
            (*pcVar25)(lVar11,(uint)lVar18 ^ 1,1,pcVar17);
            lVar12 = lVar11;
            (*local_178)(lVar11,1,pcVar17);
            pcVar17 = local_110;
            lVar18 = local_150;
            pcVar25 = local_198;
            if ((int)lVar12 == 1) goto LAB_100489450;
            (*local_198)(local_150,lVar11,local_110);
            lVar12 = local_158;
            (*pcVar25)(local_158,lVar18,pcVar17);
            lVar11 = local_160;
            (*pcVar25)(local_160,lVar12,pcVar17);
            puVar31 = &DAT_100778e48;
            FUN_100002a04(&DAT_100778e48,PTR_typeMetadataAccessor_1006fd878,
                          PTR_Foundation__Foundation__Date_>Swift__Comparable_1006fd898);
            bVar5 = Swift::Comparable::<_infix(lVar11,local_120,pcVar17,puVar31);
            pcVar25 = *(code **)(local_118 + 8);
            (*pcVar25)(lVar11,pcVar17);
            if (!bVar5) {
              (*pcVar25)(local_120,local_110);
              goto LAB_1004890a4;
            }
          }
          puVar31 = &DAT_10073c828;
          _swift_allocObject(&DAT_10073c828,0x20,7);
          *(undefined8 **)(puVar31 + 0x10) = unaff_x20;
          *(__int64 *)(puVar31 + 0x18) = IVar28._depth;
          lVar27 = unaff_x20[10];
          pcVar25 = (code *)&DAT_10073c850;
          _swift_allocObject(&DAT_10073c850,0x28,7);
          *(undefined **)(pcVar25 + 0x10) = &DAT_100778e30;
          *(undefined **)(pcVar25 + 0x18) = puVar31;
          *(undefined8 *)(pcVar25 + 0x20) = local_1a0;
          lVar11 = 0;
          local_190 = pcVar25;
          FUN_100157060(0,&DAT_100778d48,FUN_10048a8fc,PTR_typeMetadataAccessor_100701b00);
          local_1a8 = puVar26;
          (*(code *)PTR____chkstk_darwin_1006fe2d8)
                    (*(long *)(*(long *)(lVar11 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
          plVar23 = *(long **)(lVar27 + _TtC8Defaults9TaskQueue::lock);
          pcVar25 = *(code **)(*plVar23 + 0x58);
          local_198 = (code *)(puVar26 + -extraout_x8_01);
          _swift_retain();
          _swift_retain(IVar28._depth);
          local_1b0 = puVar31;
          _swift_retain(puVar31);
          _swift_retain(plVar23);
          (*pcVar25)();
          lVar18 = _TtC8Defaults9TaskQueue::queueContinuation;
          _swift_beginAccess(lVar27 + _TtC8Defaults9TaskQueue::queueContinuation,auStack_108,0,0);
          lVar12 = 0;
          FUN_100157060(0,&DAT_100778d60,FUN_10048a918,PTR_typeMetadataAccessor_100702fa0);
          lVar19 = *(long *)(lVar12 + -8);
          lVar11 = lVar27 + lVar18;
          local_1c0 = lVar27;
          (**(code **)(lVar19 + 0x30))(lVar11,1,lVar12);
          bVar5 = (int)lVar11 != 0;
          if (!bVar5) {
            (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
            lVar11 = (long)(puVar26 + -extraout_x8_01) -
                     (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
            (**(code **)(lVar19 + 0x10))(lVar11,local_1c0 + lVar18,lVar12);
            puVar31 = &DAT_10073c878;
            _swift_allocObject(&DAT_10073c878,0x20,7);
            *(undefined **)(puVar31 + 0x10) = &DAT_100778e38;
            *(code **)(puVar31 + 0x18) = local_190;
            local_b0 = &DAT_100778e40;
            puStack_a8 = puVar31;
            _swift_retain(local_190);
            Swift::AsyncStream::Continuation::_yield(local_198,&local_b0,lVar12);
            (**(code **)(lVar19 + 8))(lVar11,lVar12);
          }
          lVar11 = 0;
          FUN_10048a8fc();
          pcVar25 = local_198;
          (**(code **)(*(long *)(lVar11 + -8) + 0x38))(local_198,bVar5,1,lVar11);
          (**(code **)(*plVar23 + 0x60))();
          _swift_release(plVar23);
          FUN_10048a960(pcVar25);
          _swift_release(IVar28._depth);
          _swift_release(local_1b0);
          _swift_release(local_190);
          puVar26 = local_1a8;
          IVar28._depth = (__int64)local_120;
          (**(code **)(local_118 + 8))(local_120,local_110);
          pcVar17 = local_140;
          puVar31 = local_148;
          goto LAB_100488e20;
        }
      }
      FUN_10024dacc(lVar11,&DAT_100778d78);
      goto LAB_100488e10;
    }
    FUN_10024dacc(&local_b0,&DAT_100777c00);
  }
  else {
    expecting.value = (__int8)puVar31;
    bVar5 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)*(undefined **)(pcVar17 + 0x20),
                       (_StringGuts)*(undefined **)(pcVar17 + 0x28),expecting);
    if (bVar5) goto LAB_100488ffc;
    if (lVar18 == 1) goto LAB_1004890d8;
    if ((*(undefined **)(local_140 + 0x30) == puVar31 && *(undefined **)(local_140 + 0x38) == puVar2
        ) || (bVar5 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)*(undefined **)(local_140 + 0x30),
                                 (_StringGuts)*(undefined **)(local_140 + 0x38),expecting), bVar5))
    goto LAB_100488ffc;
    if (lVar18 != 2) {
      lVar11 = 2;
      pcVar17 = local_1b8;
      do {
        lVar12 = lVar11 + 1;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar25 = (code *)SoftwareBreakpoint(1,0x100489774);
          (*pcVar25)();
        }
        if ((*(undefined **)(pcVar17 + -8) == puVar31 && *(undefined **)pcVar17 == puVar2) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(pcVar17 + -8),
                               (_StringGuts)*(undefined **)pcVar17,expecting), bVar5))
        goto LAB_100488ffc;
        lVar11 = lVar11 + 1;
        pcVar17 = pcVar17 + 0x10;
      } while (lVar12 != lVar18);
    }
  }
LAB_1004890a4:
  _swift_release();
  pcVar17 = local_140;
  puVar31 = local_148;
  goto LAB_100488e20;
}

