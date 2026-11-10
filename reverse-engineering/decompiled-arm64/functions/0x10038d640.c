// rea decompile_all
// name: FUN_10038d640
// address: 0x10038d640
// body: available
// range: 0x10038d640-0x10038e2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10038d640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             long param_9,long param_10,long param_11,long param_12,long param_13,long param_14,
             long param_15,long param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19
             ,undefined8 param_20,undefined8 param_21,undefined8 param_22,undefined8 param_23,
             undefined8 param_24)

{
  long lVar1;
  ulong uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  LazySequence LVar8;
  LazyMapSequence LVar9;
  __int64 _Var10;
  __int64 _Var11;
  __int64 _Var12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  long extraout_x8;
  long extraout_x8_00;
  long lVar18;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  long lVar19;
  long extraout_x8_13;
  long extraout_x8_14;
  undefined1 auVar20 [16];
  long local_250;
  long local_248;
  long local_240;
  undefined *local_238;
  undefined *local_230;
  long local_228;
  long local_220;
  long local_218;
  undefined *local_210;
  undefined *local_208;
  long local_200;
  long local_1f8;
  long local_1f0;
  undefined *local_1e8;
  undefined *local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  undefined *local_1c0;
  undefined *local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  undefined *local_198;
  undefined *local_190;
  long local_188;
  long local_180;
  long local_178;
  undefined *local_170;
  undefined *local_168;
  long local_160;
  long local_158;
  long local_150;
  undefined *local_148;
  undefined *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  long local_120;
  undefined8 local_118;
  undefined8 local_110;
  long local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  local_88 = param_21;
  local_d0 = param_17;
  local_c8 = param_19;
  local_80 = param_13;
  local_a0 = param_11;
  local_98 = param_9;
  local_118 = param_8;
  local_100 = param_6;
  local_e8 = param_4;
  local_e0 = param_2;
  local_b8 = param_7;
  local_b0 = param_5;
  local_a8 = param_1;
  local_90 = param_3;
  local_1b8 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_1c8 = *(long *)(local_1b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1c8 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  local_120 = param_16;
  local_128 = param_24;
  local_1d0 = (long)&local_250 - extraout_x8;
  local_1c0 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_1c0 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = ((long)&local_250 - extraout_x8) - extraout_x8_00;
  local_1d8 = lVar18;
  local_1e0 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_1f0 = *(long *)(local_1e0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1f0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar18 = lVar18 - extraout_x8_01;
  local_110 = param_22;
  local_108 = param_14;
  local_1f8 = lVar18;
  local_1e8 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_1e8 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = lVar18 - extraout_x8_02;
  local_200 = lVar18;
  local_208 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_218 = *(long *)(local_208 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_218 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar18 = lVar18 - extraout_x8_03;
  local_c0 = param_12;
  local_138 = param_20;
  local_220 = lVar18;
  local_210 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_210 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = lVar18 - extraout_x8_04;
  local_228 = lVar18;
  local_230 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_240 = *(long *)(local_230 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_240 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar18 = lVar18 - extraout_x8_05;
  local_f8 = param_18;
  local_f0 = param_10;
  local_248 = lVar18;
  local_238 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_238 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = lVar18 - extraout_x8_06;
  local_250 = lVar18;
  local_140 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_150 = *(long *)(local_140 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_150 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar18 = lVar18 - extraout_x8_07;
  local_d8 = param_15;
  local_130 = param_23;
  local_158 = lVar18;
  local_148 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_148 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = lVar18 - extraout_x8_08;
  local_160 = lVar18;
  local_168 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_178 = *(long *)(local_168 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_178 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar18 = lVar18 - extraout_x8_09;
  local_180 = lVar18;
  local_170 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_170 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar18 = lVar18 - extraout_x8_10;
  local_188 = lVar18;
  local_190 = (undefined *)Swift::LazySequence::typeMetadataAccessor();
  local_1a0 = *(long *)(local_190 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1a0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar18 = lVar18 - extraout_x8_11;
  local_198 = (undefined *)Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(local_198 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar19 = lVar18 - extraout_x8_12;
  local_1a8 = lVar19;
  LVar8 = Swift::LazySequence::typeMetadataAccessor();
  local_1b0 = *(long *)(LVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1b0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  lVar19 = lVar19 - extraout_x8_13;
  LVar9 = Swift::LazyMapSequence::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(LVar9.unknown + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  _Var10 = Swift::Sequence::get_underestimatedCount();
  _Var11 = Swift::Sequence::get_underestimatedCount();
  if (SCARRY8(_Var10,_Var11)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10038e2e8);
    (*pcVar7)();
  }
  _Var12 = Swift::Sequence::get_underestimatedCount();
  lVar1 = _Var10 + _Var11 + _Var12;
  if (SCARRY8(_Var10 + _Var11,_Var12)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10038e2ec);
    (*pcVar7)();
  }
  _Var10 = Swift::Sequence::get_underestimatedCount();
  uVar2 = lVar1 + _Var10;
  if (SCARRY8(lVar1,_Var10)) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10038e2f0);
    (*pcVar7)();
  }
  uVar13 = 0;
  thunk_FUN_100335c00(0,uVar2 & ((long)uVar2 >> 0x3f ^ 0xffffffffffffffffU),0,
                      PTR___swiftEmptyArrayStorage_1007028e8);
  local_70 = uVar13;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar3 = PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
             LVar8.unknown);
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  (**(code **)(local_1b0 + 8))(lVar19,LVar8.unknown);
  puVar14 = &DAT_100774c28;
  FUN_1001be828(&DAT_100774c28);
  puVar17 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  puVar15 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar9.unknown);
  Swift::Array<undefined>::_append(lVar19 - extraout_x8_14,puVar14,LVar9.unknown,puVar15);
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar15 = local_190;
  _swift_getWitnessTable(puVar3,local_190);
  lVar19 = local_1a8;
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  (**(code **)(local_1a0 + 8))(lVar18,puVar15);
  puVar15 = local_198;
  puVar16 = puVar17;
  _swift_getWitnessTable(puVar17,local_198);
  Swift::Array<undefined>::_append(lVar19,puVar14,puVar15,puVar16);
  lVar19 = local_180;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar15 = local_168;
  _swift_getWitnessTable(puVar3,local_168);
  lVar18 = local_188;
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  (**(code **)(local_178 + 8))(lVar19,puVar15);
  puVar15 = local_170;
  puVar16 = puVar17;
  _swift_getWitnessTable(puVar17,local_170);
  Swift::Array<undefined>::_append(lVar18,puVar14,puVar15,puVar16);
  lVar19 = local_158;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar15 = local_140;
  _swift_getWitnessTable(puVar3,local_140);
  lVar18 = local_160;
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  (**(code **)(local_150 + 8))(lVar19,puVar15);
  puVar3 = local_148;
  _swift_getWitnessTable(puVar17,local_148);
  Swift::Array<undefined>::_append(lVar18,puVar14,puVar3,puVar17);
  _Var10 = Swift::Sequence::get_underestimatedCount();
  _Var11 = Swift::Sequence::get_underestimatedCount();
  if (!SCARRY8(_Var10,_Var11)) {
    _Var12 = Swift::Sequence::get_underestimatedCount();
    lVar18 = _Var10 + _Var11 + _Var12;
    if (SCARRY8(_Var10 + _Var11,_Var12)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10038e2f8);
      (*pcVar7)();
    }
    _Var10 = Swift::Sequence::get_underestimatedCount();
    uVar2 = lVar18 + _Var10;
    if (!SCARRY8(lVar18,_Var10)) {
      uVar13 = 0;
      thunk_FUN_100335c00(0,uVar2 & ((long)uVar2 >> 0x3f ^ 0xffffffffffffffffU),0,
                          PTR___swiftEmptyArrayStorage_1007028e8);
      lVar19 = local_248;
      local_78 = uVar13;
      (extension_Swift)::Swift::Sequence::get_lazy();
      puVar17 = local_230;
      puVar3 = PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78;
      _swift_getWitnessTable
                (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
                 local_230);
      lVar18 = local_250;
      (extension_Swift)::Swift::LazySequenceProtocol::_map();
      (**(code **)(local_240 + 8))(lVar19,puVar17);
      puVar15 = local_238;
      puVar17 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
      puVar16 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
      _swift_getWitnessTable
                (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
                 local_238);
      Swift::Array<undefined>::_append(lVar18,puVar14,puVar15,puVar16);
      lVar19 = local_220;
      (extension_Swift)::Swift::Sequence::get_lazy();
      puVar15 = local_208;
      _swift_getWitnessTable(puVar3,local_208);
      lVar18 = local_228;
      (extension_Swift)::Swift::LazySequenceProtocol::_map();
      (**(code **)(local_218 + 8))(lVar19,puVar15);
      puVar15 = local_210;
      puVar16 = puVar17;
      _swift_getWitnessTable(puVar17,local_210);
      Swift::Array<undefined>::_append(lVar18,puVar14,puVar15,puVar16);
      lVar6 = local_d8;
      uVar5 = local_100;
      lVar4 = local_108;
      lVar1 = local_120;
      lVar19 = local_1f8;
      (extension_Swift)::Swift::Sequence::get_lazy();
      puVar15 = local_1e0;
      _swift_getWitnessTable(puVar3,local_1e0);
      lVar18 = local_200;
      (extension_Swift)::Swift::LazySequenceProtocol::_map();
      (**(code **)(local_1f0 + 8))(lVar19,puVar15);
      puVar3 = local_1e8;
      _swift_getWitnessTable(puVar17,local_1e8);
      Swift::Array<undefined>::_append(lVar18,puVar14,puVar3,puVar17);
      uVar13 = local_118;
      lVar19 = local_1d0;
      (extension_Swift)::Swift::Sequence::get_lazy();
      puVar3 = local_1b8;
      _swift_getWitnessTable
                (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
                 local_1b8);
      lVar18 = local_1d8;
      (extension_Swift)::Swift::LazySequenceProtocol::_map();
      (**(code **)(local_1c8 + 8))(lVar19,puVar3);
      puVar3 = local_1c0;
      puVar17 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
      _swift_getWitnessTable
                (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
                 local_1c0);
      Swift::Array<undefined>::_append(lVar18,puVar14,puVar3,puVar17);
      (**(code **)(*(long *)(lVar1 + -8) + 8))(uVar13,lVar1);
      (**(code **)(*(long *)(lVar6 + -8) + 8))(local_b8,lVar6);
      (**(code **)(*(long *)(lVar4 + -8) + 8))(uVar5,lVar4);
      (**(code **)(*(long *)(local_80 + -8) + 8))(local_b0);
      (**(code **)(*(long *)(local_c0 + -8) + 8))(local_e8);
      (**(code **)(*(long *)(local_a0 + -8) + 8))(local_90);
      (**(code **)(*(long *)(local_f0 + -8) + 8))(local_e0);
      (**(code **)(*(long *)(local_98 + -8) + 8))(local_a8);
      auVar20._8_8_ = local_78;
      auVar20._0_8_ = local_70;
      return auVar20;
    }
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10038e2fc);
    (*pcVar7)();
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1,0x10038e2f4);
  (*pcVar7)();
}

