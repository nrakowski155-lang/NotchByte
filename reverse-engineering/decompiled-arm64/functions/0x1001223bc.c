// rea decompile_all
// name: FUN_1001223bc
// address: 0x1001223bc
// body: available
// range: 0x1001223bc-0x10012294b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100122940) */

undefined8 *** FUN_1001223bc(long param_1)

{
  undefined8 ***pppuVar1;
  undefined4 uVar2;
  RGBColorSpace RVar3;
  State SVar4;
  undefined7 extraout_var;
  ColorResource CVar6;
  Color CVar7;
  Color CVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 ****ppppuVar12;
  undefined8 ****ppppuVar13;
  ColorResource CVar14;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 ***pppuVar15;
  long lVar16;
  code *pcVar17;
  double *unaff_x20;
  undefined1 *puVar18;
  ColorResource CVar19;
  undefined8 ****ppppuVar20;
  long lVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auStack_130 [8];
  long local_128;
  undefined *local_120;
  long local_118;
  undefined8 ***local_110;
  undefined8 ***local_100;
  double dStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_80;
  long lVar5;
  
  RVar3 = SwiftUI::Color::RGBColorSpace::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,RVar3.value);
  lVar16 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar18 = auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar6 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar21 = *(long *)(CVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  CVar19.unknown = puVar18 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  dStack_f8 = unaff_x20[9];
  local_100 = (undefined8 ***)unaff_x20[8];
  SVar4.unfulfilled = 0x40;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar4);
  if (local_80 < param_1) {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar14 = CVar6;
    FUN_100009074(CVar6.unknown,&DAT_100782d58);
    (**(code **)(lVar21 + 0x10))(CVar19.unknown,CVar14.unknown,CVar6.unknown);
    CVar7 = SwiftUI::Color::init(CVar19);
    CVar8 = SwiftUI::Color::opacity(0.25,CVar7);
  }
  else {
    dVar23 = *unaff_x20 / (unaff_x20[5] + unaff_x20[6]);
    if (0x7fefffffffffffff < (ulong)ABS(dVar23)) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1001228fc);
      (*pcVar17)();
    }
    if (dVar23 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122900);
      (*pcVar17)();
    }
    if (9.223372036854776e+18 <= dVar23) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122904);
      (*pcVar17)();
    }
    dVar24 = (double)(long)dVar23;
    uVar2 = *(undefined4 *)
             PTR___enum_case_for_SwiftUI_Color_RGBColorSpace_sRGB_SwiftUI_Color_RGBColorSpace_Type___>_SwiftUI_Color_RGBColorSpace_100700858
    ;
    pcVar17 = *(code **)(lVar16 + 0x68);
    local_118 = param_1;
    (*pcVar17)(puVar18,uVar2,lVar5);
    RVar3.value = (__int8)puVar18;
    local_110 = (undefined8 ***)SwiftUI::Color::init(RVar3,0.7019,0.7019,0.7019,1.0);
    puVar9 = &DAT_100768258;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar9 + 0x18) = 6;
    *(undefined8 *)(puVar9 + 0x10) = 3;
    dVar22 = dVar24 * 0.675;
    if (0x7fefffffffffffff < (ulong)ABS(dVar22)) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122908);
      (*pcVar17)();
    }
    if (dVar22 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x10012290c);
      (*pcVar17)();
    }
    if (9.223372036854776e+18 <= dVar22) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122910);
      (*pcVar17)();
    }
    *(long *)(puVar9 + 0x20) = (long)dVar22;
    *(undefined8 ****)(puVar9 + 0x28) = local_110;
    dVar22 = dVar24 * 0.925;
    if (0x7fefffffffffffff < (ulong)ABS(dVar22)) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122914);
      (*pcVar17)();
    }
    if (dVar22 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122918);
      (*pcVar17)();
    }
    if (9.223372036854776e+18 <= dVar22) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x10012291c);
      (*pcVar17)();
    }
    *(long *)(puVar9 + 0x30) = (long)dVar22;
    dVar22 = unaff_x20[7];
    if (((ulong)dVar22 & 1) == 0) {
      (*pcVar17)(puVar18,uVar2,lVar5);
      _swift_retain(local_110);
      CVar7 = SwiftUI::Color::init(RVar3,0.9176,0.9254,0.5176,1.0);
    }
    else {
      CVar7.unknown = (undefined *)local_110;
      _swift_retain_n(local_110,2);
    }
    *(undefined **)(puVar9 + 0x38) = CVar7.unknown;
    if (dVar24 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122920);
      (*pcVar17)();
    }
    if (9.223372036854776e+18 <= dVar24) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100122924);
      (*pcVar17)();
    }
    *(long *)(puVar9 + 0x40) = (long)dVar23;
    if (((ulong)dVar22 & 1) == 0) {
      (*pcVar17)(puVar18,uVar2,lVar5);
      CVar7 = SwiftUI::Color::init(RVar3,0.9058,0.3882,0.3882,1.0);
    }
    else {
      CVar7.unknown = (undefined *)local_110;
      _swift_retain();
    }
    *(undefined **)(puVar9 + 0x48) = CVar7.unknown;
    puVar10 = puVar9;
    FUN_1001b9a54();
    _swift_setDeallocating(puVar9);
    puVar11 = &DAT_100768260;
    FUN_1000025c4(&DAT_100768260);
    _swift_arrayDestroy(puVar9 + 0x20,3,puVar11);
    ppppuVar20 = *(undefined8 *****)(puVar10 + 0x10);
    if (ppppuVar20 == (undefined8 ****)0x0) {
      _swift_bridgeObjectRelease(puVar10);
      ppppuVar12 = (undefined8 ****)PTR___swiftEmptyArrayStorage_1007028e8;
    }
    else {
      ppppuVar12 = ppppuVar20;
      local_128 = lVar21;
      local_120 = CVar19.unknown;
      FUN_10016dcfc(ppppuVar20,0);
      ppppuVar13 = &local_100;
      FUN_10005d54c(ppppuVar13,ppppuVar12 + 4,ppppuVar20,puVar10);
      dVar23 = dStack_f8;
      pppuVar15 = local_100;
      _swift_bridgeObjectRetain(puVar10);
      FUN_10005d544(pppuVar15,dVar23,local_f0,uStack_e8,local_e0);
      if (ppppuVar13 != ppppuVar20) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(1,0x100122928);
        (*pcVar17)();
      }
      _swift_bridgeObjectRelease(puVar10);
      CVar19.unknown = local_120;
      lVar21 = local_128;
    }
    local_100 = ppppuVar12;
    _swift_retain(ppppuVar12);
    FUN_1001230cc(&local_100);
    lVar5 = local_118;
    _swift_release(ppppuVar12);
    CVar7.unknown = (undefined *)local_100;
    pppuVar15 = (undefined8 ***)local_100[2];
    if (pppuVar15 != (undefined8 ***)0x0) {
      if (lVar5 < (long)local_100[4]) {
        CVar8.unknown = (undefined *)local_100[5];
LAB_100122898:
        _swift_retain(CVar8.unknown);
        _swift_release(local_110);
        goto LAB_1001228b0;
      }
      if (pppuVar15 != (undefined8 ***)0x1) {
        ppppuVar20 = (undefined8 ****)(local_100 + 7);
        lVar16 = 1;
        do {
          pppuVar1 = (undefined8 ***)(lVar16 + 1);
          if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1001228e0);
            (*pcVar17)();
          }
          if (lVar5 < (long)ppppuVar20[-1]) {
            CVar8.unknown = (undefined *)*ppppuVar20;
            goto LAB_100122898;
          }
          ppppuVar20 = ppppuVar20 + 2;
          lVar16 = lVar16 + 1;
        } while (pppuVar1 != pppuVar15);
      }
    }
    _swift_release();
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar14 = CVar6;
    FUN_100009074(CVar6.unknown,&DAT_100782d58);
    (**(code **)(lVar21 + 0x10))(CVar19.unknown,CVar14.unknown,CVar6.unknown);
    CVar8 = SwiftUI::Color::init(CVar19);
    CVar7.unknown = (undefined *)local_110;
  }
LAB_1001228b0:
  _swift_release(CVar7.unknown);
  return (undefined8 ***)CVar8.unknown;
}

