// rea decompile_all
// name: FUN_10014fabc
// address: 0x10014fabc
// body: available
// range: 0x10014fabc-0x10014fe0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10014fabc(char *param_1,char *param_2)

{
  _StringGuts _Var1;
  _StringGuts _Var2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  uint uVar6;
  URL UVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  
  UVar7 = Foundation::URL::typeMetadataAccessor();
  lVar16 = *(long *)(UVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar12 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar14 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100769540;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar13 = lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if ((*param_1 == *param_2) && (*(double *)(param_1 + 8) == *(double *)(param_2 + 8))) {
    uVar9 = (ulong)(byte)param_1[0x10];
    FUN_1000d25d4(uVar9,param_2[0x10]);
    if (((uVar9 & 1) != 0) &&
       ((*(double *)(param_1 + 0x18) == *(double *)(param_2 + 0x18) &&
        (*(double *)(param_1 + 0x20) == *(double *)(param_2 + 0x20))))) {
      lVar10 = 0;
      FUN_10014eb74();
      iVar3 = *(int *)(lVar10 + 0x24);
      lVar15 = (long)*(int *)(puVar8 + 0x30);
      FUN_10008d320(param_1 + iVar3,lVar13);
      FUN_10008d320(param_2 + iVar3,lVar13 + lVar15);
      pcVar17 = *(code **)(lVar16 + 0x30);
      lVar11 = lVar13;
      (*pcVar17)(lVar13,1,UVar7.unknown);
      if ((int)lVar11 == 1) {
        lVar15 = lVar13 + lVar15;
        (*pcVar17)(lVar15,1,UVar7.unknown);
        if ((int)lVar15 == 1) {
          FUN_100009a38(lVar13,&DAT_100765be0);
LAB_10014fd10:
          if (*(double *)(param_1 + *(int *)(lVar10 + 0x28)) ==
              *(double *)(param_2 + *(int *)(lVar10 + 0x28))) {
            _Var1.unknown = (undefined *)0x6c6f707265746e49;
            if (param_1[*(int *)(lVar10 + 0x2c)] == '\0') {
              _Var1.unknown = (undefined *)0x65702d6c65786950;
            }
            _Var2.unknown = (undefined *)0xec00000064657461;
            if (param_1[*(int *)(lVar10 + 0x2c)] == '\0') {
              _Var2.unknown = (undefined *)0xed00007463656672;
            }
            puVar8 = (undefined *)0xec00000064657461;
            puVar4 = (undefined *)0x6c6f707265746e49;
            if (param_2[*(int *)(lVar10 + 0x2c)] == '\0') {
              puVar8 = (undefined *)0xed00007463656672;
              puVar4 = (undefined *)0x65702d6c65786950;
            }
            if ((_Var1.unknown == puVar4) && (_Var2.unknown == puVar8)) {
              _swift_bridgeObjectRelease(_Var2.unknown);
              _swift_bridgeObjectRelease(puVar8);
            }
            else {
              bVar5 = Swift::_stringCompareWithSmolCheck
                                (_Var1,_Var2,(_StringComparisonResult)(__int8)puVar4);
              _swift_bridgeObjectRelease(_Var2.unknown);
              _swift_bridgeObjectRelease(puVar8);
              if (!bVar5) goto LAB_10014fde4;
            }
            uVar6 = (uint)(byte)param_1[*(int *)(lVar10 + 0x30)];
            FUN_1000d27d0(param_1[*(int *)(lVar10 + 0x30)],param_2[*(int *)(lVar10 + 0x30)]);
            goto LAB_10014fde8;
          }
        }
        else {
LAB_10014fc84:
          FUN_100009a38(lVar13,&DAT_100769540);
        }
      }
      else {
        FUN_10008d320(lVar13,lVar14);
        lVar11 = lVar13 + lVar15;
        (*pcVar17)(lVar11,1,UVar7.unknown);
        if ((int)lVar11 == 1) {
          (**(code **)(lVar16 + 8))(lVar14,UVar7.unknown);
          goto LAB_10014fc84;
        }
        (**(code **)(lVar16 + 0x20))(puVar12,lVar13 + lVar15,UVar7.unknown);
        puVar8 = &DAT_100769548;
        FUN_100002a04(&DAT_100769548,PTR_typeMetadataAccessor_1006fd630,
                      PTR_Foundation__Foundation__URL_>Swift__Equatable_1006fd650);
        bVar5 = Swift::Equatable::___infix(lVar14,puVar12,UVar7.unknown,puVar8);
        pcVar17 = *(code **)(lVar16 + 8);
        (*pcVar17)(puVar12,UVar7.unknown);
        (*pcVar17)(lVar14,UVar7.unknown);
        FUN_100009a38(lVar13,&DAT_100765be0);
        if (bVar5) goto LAB_10014fd10;
      }
    }
  }
LAB_10014fde4:
  uVar6 = 0;
LAB_10014fde8:
  return uVar6 & 1;
}

