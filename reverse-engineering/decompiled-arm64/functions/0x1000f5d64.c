// rea decompile_all
// name: FUN_1000f5d64
// address: 0x1000f5d64
// body: available
// range: 0x1000f5d64-0x1000f60ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f5d64(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  code *pcVar8;
  bool bVar9;
  undefined *puVar10;
  _StringGuts _Var11;
  undefined1 *puVar12;
  HorizontalAlignment HVar13;
  Alignment AVar14;
  long extraout_x8;
  long lVar15;
  Alignment unaff_x20;
  undefined8 *puVar16;
  undefined8 uVar17;
  _StringGuts _Var18;
  long lVar19;
  double dVar20;
  double dVar21;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  long alStack_d0 [2];
  undefined8 uStack_c0;
  undefined1 local_b0 [16];
  long local_a0 [2];
  undefined *local_90;
  undefined1 *local_88;
  
  puVar10 = &DAT_100764450;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar10 + -8) + 0x40));
  lVar6 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar16 = (undefined8 *)((long)&uStack_c0 + lVar6);
  uVar1 = *(undefined8 *)((long)unaff_x20.unknown + 0x20);
  uVar2 = *(undefined8 *)((long)unaff_x20.unknown + 0x28);
  uVar17 = *(undefined8 *)((long)unaff_x20.unknown + 0x30);
  uVar3 = *(undefined1 *)((long)unaff_x20.unknown + 0x38);
  FUN_100035eec();
  FUN_10049b258(local_a0,uVar1,uVar2,uVar17,uVar3,&DAT_100705658,puVar10);
  puVar7 = local_88;
  lVar15 = *(long *)(local_88 + 0x10);
  puVar12 = local_88;
  if (lVar15 == 0) {
LAB_1000f5f2c:
    _swift_bridgeObjectRelease(puVar12);
    uVar1 = *(undefined8 *)unaff_x20.unknown;
    uVar2 = *(undefined8 *)((long)unaff_x20.unknown + 8);
    uVar17 = *(undefined8 *)((long)unaff_x20.unknown + 0x10);
    uVar3 = *(undefined1 *)((long)unaff_x20.unknown + 0x18);
    FUN_1000fa9f4();
    FUN_10049b258(local_a0,uVar1,uVar2,uVar17,uVar3,&DAT_100713490,puVar12);
    _swift_bridgeObjectRelease(local_90);
    dVar21 = (double)local_a0[0];
    if (dVar21 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1000f60ec);
      (*pcVar8)();
    }
    if (9.223372036854776e+18 <= dVar21) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1000f60f0);
      (*pcVar8)();
    }
    FUN_10049b258(local_a0,uVar1,uVar2,uVar17,uVar3,&DAT_100713490,puVar12);
    _swift_bridgeObjectRelease();
    dVar20 = (double)(long)local_88;
    if (dVar20 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1000f60f4);
      (*pcVar8)();
    }
    if (9.223372036854776e+18 <= dVar20) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1000f60f8);
      (*pcVar8)();
    }
    lVar15 = (long)dVar20;
    if (lVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1000f60fc);
      (*pcVar8)();
    }
    lVar19 = (long)dVar21;
    if (lVar19 != -0x8000000000000000 || lVar15 != -1) {
      lVar5 = 0;
      if (lVar15 != 0) {
        lVar5 = lVar19 / lVar15;
      }
      HVar13 = SwiftUI::HorizontalAlignment::get_center(local_90);
      *puVar16 = HVar13.unknown;
      *(undefined8 *)((long)local_a0 + lVar6 + -0x18) = 0;
      local_b0[lVar6] = 1;
      puVar10 = &DAT_100766278;
      FUN_1000025c4();
      FUN_1000f6100((long)puVar16 + (long)*(int *)(puVar10 + 0x2c),0x4072c00000000000,
                    unaff_x20.unknown,lVar19,lVar5);
      AVar14 = SwiftUI::Alignment::get_topLeading(unaff_x20);
      *(undefined **)((long)alStack_d0 + lVar6) = AVar14.unknown;
      *(long *)((long)alStack_d0 + lVar6 + 8) = lVar19;
      auStack_d8[lVar6] = 0;
      *(undefined8 *)((long)&uStack_e0 + lVar6) = 0x7ff0000000000000;
      auStack_e8[lVar6] = 1;
      *(undefined8 *)((long)&uStack_f0 + lVar6) = 0;
      FUN_1000c1654(param_1,0,1,0,1,0,1,0,1);
      FUN_100009a38(puVar16,&DAT_100764450);
      return;
    }
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x1000f6100);
    (*pcVar8)();
  }
  _swift_bridgeObjectRetain(local_88);
  lVar19 = 0x20;
LAB_1000f5e4c:
  lVar15 = lVar15 + -1;
  bVar4 = puVar7[lVar19];
  if (bVar4 < 4) {
    if (bVar4 < 2) {
      _Var18.unknown = (undefined1 *)0xe800000000000000;
      if (bVar4 != 0) {
        _Var18.unknown = &DAT_e500000000000000;
      }
      _Var11.unknown = (undefined *)0x7261646e656c6163;
      if (bVar4 != 0) {
        _Var11.unknown = (undefined *)0x616964656d;
      }
    }
    else {
      if (bVar4 != 3) {
        _swift_bridgeObjectRelease(puVar7);
        puVar12 = (undefined1 *)0xe900000000000073;
LAB_1000f5f18:
        _swift_bridgeObjectRelease(puVar7);
        goto LAB_1000f5f2c;
      }
      _Var18.unknown = (undefined *)0xe600000000000000;
      _Var11.unknown = (undefined *)0x726f7272696d;
    }
  }
  else {
    puVar12 = (undefined1 *)0xe900000000000073;
    if (bVar4 != 5) {
      puVar12 = (undefined1 *)0xe800000000000000;
    }
    puVar10 = (undefined *)0x7070416b63697571;
    if (bVar4 != 5) {
      puVar10 = (undefined *)0x7473694c6f646f74;
    }
    _Var18.unknown = &DAT_e500000000000000;
    if (bVar4 != 4) {
      _Var18.unknown = puVar12;
    }
    _Var11.unknown = (undefined *)0x7365746f6e;
    if (bVar4 != 4) {
      _Var11.unknown = puVar10;
    }
  }
  bVar9 = Swift::_stringCompareWithSmolCheck(_Var11,_Var18,(_StringComparisonResult)0x73);
  _swift_bridgeObjectRelease(_Var18.unknown);
  puVar12 = puVar7;
  if ((bVar9) || (lVar19 = lVar19 + 1, lVar15 == 0)) goto LAB_1000f5f18;
  goto LAB_1000f5e4c;
}

