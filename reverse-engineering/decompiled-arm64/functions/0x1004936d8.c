// rea decompile_all
// name: FUN_1004936d8
// address: 0x1004936d8
// body: available
// range: 0x1004936d8-0x1004939a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1004936d8(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  bool bVar5;
  IndexSet IVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 *local_68;
  
  IVar6 = Foundation::IndexSet::typeMetadataAccessor();
  lVar10 = *(long *)(IVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar7 = &DAT_1007790f0;
  local_68 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar13 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100779120;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar12 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  if (*param_1 != *param_2) {
    return false;
  }
  lVar8 = 0;
  local_78 = param_3;
  uStack_70 = param_4;
  FUN_1004972d8(0,param_3,param_5);
  iVar1 = *(int *)(lVar8 + 0x24);
  lVar11 = (long)*(int *)(puVar7 + 0x30);
  FUN_10023643c((long)param_1 + (long)iVar1,lVar12,&DAT_1007790f0);
  FUN_10023643c((long)param_2 + (long)iVar1,lVar12 + lVar11,&DAT_1007790f0);
  pcVar14 = *(code **)(lVar10 + 0x30);
  lVar9 = lVar12;
  (*pcVar14)(lVar12,1,IVar6.unknown);
  if ((int)lVar9 == 1) {
    lVar11 = lVar12 + lVar11;
    (*pcVar14)(lVar11,1,IVar6.unknown);
    if ((int)lVar11 != 1) {
LAB_100493898:
      FUN_10024dacc(lVar12,&DAT_100779120);
      return false;
    }
    FUN_10024dacc(lVar12,&DAT_1007790f0);
  }
  else {
    FUN_10023643c(lVar12,lVar13,&DAT_1007790f0);
    lVar9 = lVar12 + lVar11;
    (*pcVar14)(lVar9,1,IVar6.unknown);
    puVar4 = local_68;
    if ((int)lVar9 == 1) {
      (**(code **)(lVar10 + 8))(lVar13,IVar6.unknown);
      goto LAB_100493898;
    }
    (**(code **)(lVar10 + 0x20))(local_68,lVar12 + lVar11,IVar6.unknown);
    puVar7 = &DAT_100779128;
    FUN_100498cc4(&DAT_100779128,0xff,PTR_typeMetadataAccessor_1006fdc10,
                  PTR_Foundation__Foundation__IndexSet_>Swift__Equatable_1006fdc20);
    bVar5 = Swift::Equatable::___infix(lVar13,puVar4,IVar6.unknown,puVar7);
    pcVar14 = *(code **)(lVar10 + 8);
    (*pcVar14)(puVar4,IVar6.unknown);
    (*pcVar14)(lVar13,IVar6.unknown);
    FUN_10024dacc(lVar12,&DAT_1007790f0);
    if (!bVar5) {
      return false;
    }
  }
  uVar3 = uStack_70;
  uVar2 = local_78;
  if ((*(char *)((long)param_1 + (long)*(int *)(lVar8 + 0x28)) ==
       *(char *)((long)param_2 + (long)*(int *)(lVar8 + 0x28))) &&
     (bVar5 = Swift::Equatable::___infix
                        ((long)param_1 + (long)*(int *)(lVar8 + 0x2c),
                         (long)param_2 + (long)*(int *)(lVar8 + 0x2c),local_78,uStack_70), bVar5)) {
    bVar5 = Swift::Equatable::___infix
                      ((long)param_1 + (long)*(int *)(lVar8 + 0x30),
                       (long)param_2 + (long)*(int *)(lVar8 + 0x30),uVar2,uVar3);
    return bVar5;
  }
  return false;
}

