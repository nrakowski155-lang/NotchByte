// rea decompile_all
// name: FUN_100364974
// address: 0x100364974
// body: available
// range: 0x100364974-0x100364cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100364974(ulong param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  Date DVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  uVar8 = 0;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar15 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar11 = (long)&local_180 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100774500;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100774830;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  uVar5 = param_1;
  FUN_100423ec8(param_1,param_2);
  if ((uVar5 & 1) != 0) {
    lVar6 = 0;
    FUN_100344010();
    lVar9 = param_1 + (long)*(int *)(lVar6 + 0x14);
    uVar5 = *(ulong *)(lVar9 + 8);
    lVar10 = param_2 + *(int *)(lVar6 + 0x14);
    FUN_10034e458(uVar5,*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18),
                  *(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar10 + 0x10),
                  *(undefined8 *)(lVar10 + 0x18));
    if ((uVar5 & 1) != 0) {
      puVar7 = (undefined8 *)(param_1 + (long)*(int *)(lVar6 + 0x18));
      uStack_d8 = puVar7[5];
      local_e0 = puVar7[4];
      uStack_c8 = puVar7[7];
      uStack_d0 = puVar7[6];
      local_c0 = *(undefined1 *)(puVar7 + 8);
      uStack_f8 = puVar7[1];
      local_100 = *puVar7;
      uStack_e8 = puVar7[3];
      uStack_f0 = puVar7[2];
      puVar7 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x18));
      local_70 = *(undefined1 *)(puVar7 + 8);
      uStack_88 = puVar7[5];
      local_90 = puVar7[4];
      uStack_78 = puVar7[7];
      uStack_80 = puVar7[6];
      uStack_a8 = puVar7[1];
      local_b0 = *puVar7;
      uStack_98 = puVar7[3];
      uStack_a0 = puVar7[2];
      puVar7 = &local_100;
      FUN_1003d4d78(puVar7,&local_b0);
      if (((ulong)puVar7 & 1) != 0) {
        puVar7 = (undefined8 *)(param_1 + (long)*(int *)(lVar6 + 0x1c));
        uStack_158 = puVar7[5];
        local_160 = puVar7[4];
        uStack_148 = puVar7[7];
        uStack_150 = puVar7[6];
        uStack_178 = puVar7[1];
        local_180 = *puVar7;
        uStack_168 = puVar7[3];
        uStack_170 = puVar7[2];
        puVar7 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x1c));
        uStack_118 = puVar7[5];
        local_120 = puVar7[4];
        uStack_108 = puVar7[7];
        uStack_110 = puVar7[6];
        uStack_138 = puVar7[1];
        local_140 = *puVar7;
        uStack_128 = puVar7[3];
        uStack_130 = puVar7[2];
        FUN_1003d6f28(&local_180,&local_140);
        if ((uVar8 & 1) != 0) {
          lVar9 = param_1 + (long)*(int *)(lVar6 + 0x20);
          uVar8 = *(ulong *)(lVar9 + 8);
          lVar10 = param_2 + *(int *)(lVar6 + 0x20);
          FUN_10034e458(uVar8,*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18),
                        *(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar10 + 0x10),
                        *(undefined8 *)(lVar10 + 0x18));
          if ((uVar8 & 1) != 0) {
            lVar9 = param_1 + (long)*(int *)(lVar6 + 0x24);
            uVar8 = *(ulong *)(lVar9 + 8);
            lVar10 = param_2 + *(int *)(lVar6 + 0x24);
            FUN_10034e458(uVar8,*(undefined8 *)(lVar9 + 0x10),*(undefined8 *)(lVar9 + 0x18),
                          *(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar10 + 0x10),
                          *(undefined8 *)(lVar10 + 0x18));
            if ((uVar8 & 1) != 0) {
              lVar9 = 0;
              FUN_10036531c();
              iVar1 = *(int *)(lVar9 + 0x14);
              lVar9 = (long)*(int *)(puVar4 + 0x30);
              FUN_10023643c(param_1 + (long)iVar1,lVar12,&DAT_100774500);
              FUN_10023643c(param_2 + iVar1,lVar12 + lVar9,&DAT_100774500);
              pcVar14 = *(code **)(lVar15 + 0x30);
              lVar10 = lVar12;
              (*pcVar14)(lVar12,1,DVar3.unknown);
              if ((int)lVar10 == 1) {
                lVar9 = lVar12 + lVar9;
                (*pcVar14)(lVar9,1,DVar3.unknown);
                if ((int)lVar9 == 1) {
                  FUN_10024dacc(lVar12,&DAT_100774500);
                  return 1;
                }
              }
              else {
                FUN_10023643c(lVar12,lVar13,&DAT_100774500);
                lVar10 = lVar12 + lVar9;
                (*pcVar14)(lVar10,1,DVar3.unknown);
                if ((int)lVar10 != 1) {
                  (**(code **)(lVar15 + 0x20))(lVar11,lVar12 + lVar9,DVar3.unknown);
                  puVar4 = &DAT_100774838;
                  FUN_100002a04(&DAT_100774838,PTR_typeMetadataAccessor_1006fd878,
                                PTR_Foundation__Foundation__Date_>Swift__Equatable_1006fd8a0);
                  bVar2 = Swift::Equatable::___infix(lVar13,lVar11,DVar3.unknown,puVar4);
                  pcVar14 = *(code **)(lVar15 + 8);
                  (*pcVar14)(lVar11,DVar3.unknown);
                  (*pcVar14)(lVar13,DVar3.unknown);
                  FUN_10024dacc(lVar12,&DAT_100774500);
                  if (!bVar2) {
                    return 0;
                  }
                  return 1;
                }
                (**(code **)(lVar15 + 8))(lVar13,DVar3.unknown);
              }
              FUN_10024dacc(lVar12,&DAT_100774830);
            }
          }
        }
      }
    }
  }
  return 0;
}

