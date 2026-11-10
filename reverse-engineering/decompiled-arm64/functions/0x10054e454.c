// rea decompile_all
// name: FUN_10054e454
// address: 0x10054e454
// body: available
// range: 0x10054e454-0x10054e873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10054e454(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  UTType UVar3;
  bool bVar4;
  int iVar5;
  UTType UVar6;
  long lVar7;
  undefined *puVar8;
  long *plVar9;
  long *plVar10;
  _StringGuts _Var11;
  UTType UVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar13;
  undefined *puVar14;
  undefined *puVar15;
  code *pcVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined *local_c0;
  _StringGuts local_b8;
  undefined *local_b0;
  _StringGuts local_a8 [4];
  UTType local_88;
  UTType local_80;
  _StringGuts local_78;
  undefined *local_70;
  long local_68;
  
  UVar6 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  lVar17 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar15 = (undefined *)((long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = puVar15 + -extraout_x12;
  lVar7 = 0;
  FUN_10054d770();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
  puVar18 = (undefined8 *)(puVar14 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100780ce8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar13 = (long)puVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  plVar10 = (long *)(lVar13 + *(int *)(puVar8 + 0x30));
  FUN_10054bdb4(param_1,lVar13);
  FUN_10054bdb4(param_2,plVar10);
  puVar8 = &DAT_100780be8;
  FUN_1001be828();
  pcVar16 = *(code **)(*(long *)(puVar8 + -8) + 0x30);
  lVar7 = lVar13;
  (*pcVar16)(lVar13,3,puVar8);
  iVar5 = (int)lVar7;
  if (1 < iVar5) {
    if (iVar5 == 2) {
      (*pcVar16)(plVar10,3,puVar8);
      if ((int)plVar10 == 2) {
LAB_10054e638:
        FUN_10009c128(lVar13);
        return true;
      }
    }
    else {
      (*pcVar16)(plVar10,3,puVar8);
      if ((int)plVar10 == 3) goto LAB_10054e638;
    }
LAB_10054e660:
    FUN_10024dacc(lVar13,&DAT_100780ce8);
    return false;
  }
  if (iVar5 != 0) {
    (*pcVar16)(plVar10,3,puVar8);
    if ((int)plVar10 == 1) goto LAB_10054e638;
    goto LAB_10054e660;
  }
  local_88.unknown = puVar15;
  local_80.unknown = puVar14;
  local_70 = UVar6.unknown;
  local_68 = lVar17;
  FUN_10054bdb4(lVar13,puVar18);
  local_a8[3].unknown = (undefined *)*puVar18;
  local_78.unknown = (undefined *)puVar18[1];
  puVar14 = (undefined *)puVar18[2];
  puVar1 = (undefined *)puVar18[3];
  puVar15 = (undefined *)puVar18[4];
  puVar2 = (undefined *)puVar18[5];
  lVar7 = (long)*(int *)(puVar8 + 0x50);
  plVar9 = plVar10;
  (*pcVar16)(plVar10,3,puVar8);
  puVar8 = local_70;
  UVar6.unknown = local_80.unknown;
  if ((int)plVar9 != 0) {
    (**(code **)(local_68 + 8))((long)puVar18 + lVar7,local_70);
    _swift_bridgeObjectRelease(local_78.unknown);
    _swift_bridgeObjectRelease(puVar1);
    _swift_bridgeObjectRelease(puVar2);
    goto LAB_10054e660;
  }
  local_a8[0].unknown = puVar14;
  local_a8[1].unknown = puVar1;
  local_a8[2].unknown = puVar2;
  puVar14 = (undefined *)*plVar10;
  puVar1 = (undefined *)plVar10[1];
  puVar2 = (undefined *)plVar10[3];
  local_b8.unknown = puVar15;
  local_b0 = (undefined *)plVar10[2];
  local_c0 = (undefined *)plVar10[4];
  puVar15 = (undefined *)plVar10[5];
  pcVar16 = *(code **)(local_68 + 0x20);
  (*pcVar16)(local_80.unknown,(long)puVar18 + lVar7,local_70);
  UVar3.unknown = local_88.unknown;
  (*pcVar16)(local_88.unknown,(long)plVar10 + lVar7,puVar8);
  _Var11.unknown = local_78.unknown;
  if (local_a8[3].unknown != puVar14 || local_78.unknown != puVar1) {
    bVar4 = Swift::_stringCompareWithSmolCheck
                      (local_a8[3],local_78,(_StringComparisonResult)(__int8)puVar14);
    _swift_bridgeObjectRelease(puVar1);
    _swift_bridgeObjectRelease(_Var11.unknown);
    if (bVar4) goto LAB_10054e754;
    _swift_bridgeObjectRelease(puVar15);
    _swift_bridgeObjectRelease(local_a8[2].unknown);
    _swift_bridgeObjectRelease(puVar2);
    _Var11.unknown = local_a8[1].unknown;
LAB_10054e7a0:
    _swift_bridgeObjectRelease(_Var11.unknown);
LAB_10054e848:
    pcVar16 = *(code **)(local_68 + 8);
    (*pcVar16)(UVar3.unknown,puVar8);
    (*pcVar16)(UVar6.unknown,puVar8);
    FUN_10009c128(lVar13);
    return false;
  }
  _swift_bridgeObjectRelease(puVar1);
  _swift_bridgeObjectRelease(_Var11.unknown);
LAB_10054e754:
  _Var11.unknown = local_a8[1].unknown;
  if (local_a8[0].unknown == local_b0 && local_a8[1].unknown == puVar2) {
    _swift_bridgeObjectRelease(puVar2);
    _swift_bridgeObjectRelease(_Var11.unknown);
  }
  else {
    bVar4 = Swift::_stringCompareWithSmolCheck
                      (local_a8[0],local_a8[1],(_StringComparisonResult)(__int8)local_b0);
    _swift_bridgeObjectRelease(puVar2);
    _swift_bridgeObjectRelease(_Var11.unknown);
    _Var11.unknown = local_a8[2].unknown;
    if (!bVar4) {
      _swift_bridgeObjectRelease(puVar15);
      goto LAB_10054e7a0;
    }
  }
  _Var11.unknown = local_a8[2].unknown;
  UVar12.unknown = local_c0;
  if ((local_b8.unknown == local_c0) && (local_a8[2].unknown == puVar15)) {
    _swift_bridgeObjectRelease(puVar15);
    _swift_bridgeObjectRelease(_Var11.unknown);
  }
  else {
    bVar4 = Swift::_stringCompareWithSmolCheck
                      (local_b8,local_a8[2],(_StringComparisonResult)(__int8)local_c0);
    _swift_bridgeObjectRelease(puVar15);
    _swift_bridgeObjectRelease(_Var11.unknown);
    if (!bVar4) goto LAB_10054e848;
  }
  bVar4 = UniformTypeIdentifiers::UTType::___infix(UVar6,UVar3,UVar12);
  pcVar16 = *(code **)(local_68 + 8);
  (*pcVar16)(UVar3.unknown,puVar8);
  (*pcVar16)(UVar6.unknown,puVar8);
  FUN_10009c128(lVar13);
  return bVar4;
}

