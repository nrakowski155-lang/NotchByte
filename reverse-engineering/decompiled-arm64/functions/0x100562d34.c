// rea decompile_all
// name: FUN_100562d34
// address: 0x100562d34
// body: available
// range: 0x100562d34-0x100563067 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100562d34(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  Divider DVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  puVar4 = &DAT_100781440;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_68 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  DVar5 = SwiftUI::Divider::typeMetadataAccessor();
  local_70 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70 + 0x40));
  lVar12 = lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar12 - extraout_x12_00;
  puVar4 = &DAT_1007815d8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar7 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12_01;
  puVar4 = &DAT_1007815e0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar9 - extraout_x12_02;
  FUN_100563068(lVar11);
  FUN_1005621cc();
  bVar1 = ((ulong)puVar4 & 1) == 0;
  if (!bVar1) {
    SwiftUI::Divider::init();
    FUN_100562300(lVar13,*(undefined8 *)(param_2 + 8));
    lVar2 = local_70;
    pcVar10 = *(code **)(local_70 + 0x10);
    local_80 = lVar7;
    local_78 = param_1;
    (*pcVar10)(lVar12,lVar6,DVar5.unknown);
    lVar3 = local_68;
    FUN_10023643c(lVar13,local_68,&DAT_100781440);
    (*pcVar10)(lVar8,lVar12,DVar5.unknown);
    puVar4 = &DAT_1007815f8;
    FUN_1001be828();
    FUN_10023643c(lVar3,lVar8 + *(int *)(puVar4 + 0x30),&DAT_100781440);
    FUN_10024dacc(lVar13,&DAT_100781440);
    lVar7 = local_80;
    pcVar10 = *(code **)(lVar2 + 8);
    (*pcVar10)(lVar6,DVar5.unknown);
    FUN_10024dacc(lVar3,&DAT_100781440);
    (*pcVar10)(lVar12,DVar5.unknown);
    param_1 = local_78;
  }
  puVar4 = &DAT_1007815e8;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar4 + -8) + 0x38))(lVar8,bVar1,1,puVar4);
  FUN_10023643c(lVar11,lVar9,&DAT_1007815e0);
  FUN_10023643c(lVar8,lVar7,&DAT_1007815d8);
  FUN_10023643c(lVar9,param_1,&DAT_1007815e0);
  puVar4 = &DAT_1007815f0;
  FUN_1001be828();
  FUN_10023643c(lVar7,param_1 + *(int *)(puVar4 + 0x30),&DAT_1007815d8);
  FUN_10024dacc(lVar8,&DAT_1007815d8);
  FUN_10024dacc(lVar11,&DAT_1007815e0);
  FUN_10024dacc(lVar7,&DAT_1007815d8);
  FUN_10024dacc(lVar9,&DAT_1007815e0);
  return;
}

