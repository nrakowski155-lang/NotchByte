// rea decompile_all
// name: FUN_10012294c
// address: 0x10012294c
// body: available
// range: 0x10012294c-0x100122c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_10012294c(undefined8 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  VerticalAlignment VVar3;
  undefined *puVar4;
  ForEach<Range<__int64>,__int64,undefined> FVar5;
  Alignment AVar6;
  undefined8 *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  double *unaff_x20;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  double dStack_a0;
  undefined1 auStack_98 [8];
  long alStack_90 [2];
  undefined8 *apuStack_80 [2];
  
  puVar2 = &DAT_100764550;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar9 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined8 *)((long)apuStack_80 + lVar9);
  puVar2 = &DAT_100764558;
  FUN_1000025c4();
  VVar3.unknown = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  dVar12 = unaff_x20[6];
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar7 = VVar3.unknown;
  *(double *)((long)apuStack_80 + lVar9 + 8U) = dVar12;
  (&stack0xffffffffffffff90)[lVar9] = 0;
  FUN_1000025c4();
  dVar12 = *unaff_x20 / (dVar12 + unaff_x20[5]);
  if (0x7fefffffffffffff < (ulong)ABS(dVar12)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100122c08);
    (*pcVar1)();
  }
  if (dVar12 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100122c0c);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar12) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100122c10);
    (*pcVar1)();
  }
  lVar9 = (long)dVar12;
  if (-1 < lVar9) {
    puVar4 = &DAT_100711318;
    _swift_allocObject(&DAT_100711318,0x70,7);
    dVar12 = unaff_x20[4];
    dVar11 = unaff_x20[7];
    dVar10 = unaff_x20[6];
    *(double *)(puVar4 + 0x38) = unaff_x20[5];
    *(double *)(puVar4 + 0x30) = dVar12;
    *(double *)(puVar4 + 0x48) = dVar11;
    *(double *)(puVar4 + 0x40) = dVar10;
    dVar12 = unaff_x20[8];
    dVar11 = unaff_x20[0xb];
    dVar10 = unaff_x20[10];
    *(double *)(puVar4 + 0x58) = unaff_x20[9];
    *(double *)(puVar4 + 0x50) = dVar12;
    *(double *)(puVar4 + 0x68) = dVar11;
    *(double *)(puVar4 + 0x60) = dVar10;
    dVar12 = *unaff_x20;
    dVar11 = unaff_x20[3];
    dVar10 = unaff_x20[2];
    *(double *)(puVar4 + 0x18) = unaff_x20[1];
    *(double *)(puVar4 + 0x10) = dVar12;
    *(double *)(puVar4 + 0x28) = dVar11;
    *(double *)(puVar4 + 0x20) = dVar10;
    FUN_100123eb0();
    FUN_1000025c4(&DAT_100768238);
    FUN_100009b40(&DAT_100768240,&DAT_100768238,
                  PTR_SwiftUI__SwiftUI__IDView<undefined,undefined>_>SwiftUI__View_100700ac8);
    FVar5 = (extension_SwiftUI)::SwiftUI::ForEach::_init((Range<__int64>)0x0);
    dVar12 = unaff_x20[4];
    AVar6 = SwiftUI::Alignment::get_center(FVar5.unknown);
    *(undefined **)(lVar8 + -0x10) = AVar6.unknown;
    *(long *)(lVar8 + -8) = lVar9;
    *(undefined1 *)(lVar8 + -0x18) = 0;
    *(double *)(lVar8 + -0x20) = dVar12;
    *(undefined1 *)(lVar8 + -0x28) = 1;
    *(undefined8 *)(lVar8 + -0x30) = 0;
    FUN_1000c1c00(lVar8,0,1,0,1,0x7ff0000000000000,0,0,1);
    FUN_100009a38(puVar7,&DAT_100764550);
    FUN_100122310();
    puVar4 = &DAT_100711340;
    apuStack_80[1] = puVar7;
    _swift_allocObject(&DAT_100711340,0x70,7);
    dVar12 = unaff_x20[4];
    dVar11 = unaff_x20[7];
    dVar10 = unaff_x20[6];
    *(double *)(puVar4 + 0x38) = unaff_x20[5];
    *(double *)(puVar4 + 0x30) = dVar12;
    *(double *)(puVar4 + 0x48) = dVar11;
    *(double *)(puVar4 + 0x40) = dVar10;
    dVar12 = unaff_x20[8];
    dVar11 = unaff_x20[0xb];
    dVar10 = unaff_x20[10];
    *(double *)(puVar4 + 0x58) = unaff_x20[9];
    *(double *)(puVar4 + 0x50) = dVar12;
    *(double *)(puVar4 + 0x68) = dVar11;
    *(double *)(puVar4 + 0x60) = dVar10;
    dVar12 = *unaff_x20;
    dVar11 = unaff_x20[3];
    dVar10 = unaff_x20[2];
    *(double *)(puVar4 + 0x18) = unaff_x20[1];
    *(double *)(puVar4 + 0x10) = dVar12;
    *(double *)(puVar4 + 0x28) = dVar11;
    *(double *)(puVar4 + 0x20) = dVar10;
    FUN_100123eb0();
    FUN_100123f08();
    (extension_SwiftUI)::SwiftUI::View::_onChange
              (param_1,apuStack_80 + 1,0,FUN_100123f00,puVar4,puVar2,
               PTR___type_metadata_for_Swift_Int_100701880,unaff_x20,
               PTR___protocol_witness_table_for_Swift_Int___Swift_Equatable_in_Swift_100701898);
    _swift_release(puVar4);
    FUN_100009a38(lVar8,&DAT_100764558);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100122c14);
  (*pcVar1)();
}

