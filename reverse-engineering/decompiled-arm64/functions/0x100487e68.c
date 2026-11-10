// rea decompile_all
// name: FUN_100487e68
// address: 0x100487e68
// body: available
// range: 0x100487e68-0x1004882bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100487e68(undefined8 param_1,MainActor *param_2,long param_3,undefined8 param_4)

{
  undefined8 uVar1;
  byte bVar2;
  byte bVar3;
  Date DVar4;
  long *plVar5;
  long *plVar6;
  TaskPriority TVar7;
  MainActor *this;
  MainActor *pMVar8;
  undefined *puVar9;
  long extraout_x8;
  long lVar10;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar11;
  ulong uVar12;
  TaskLocal *this_00;
  code *pcVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lStack_110;
  MainActor *local_108;
  MainActor *local_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  code *local_b8;
  long local_b0 [5];
  long alStack_88 [3];
  long local_70;
  
  puVar9 = &DAT_100778d78;
  local_c8 = param_4;
  local_b8 = (code *)param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  plVar6 = (long *)((long)&lStack_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar4.unknown + -8);
  lVar17 = *(long *)(lVar16 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)plVar6 - (lVar17 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  lVar11 = *(long *)(param_2 + 0x48);
  FUN_10003655c(param_2 + 0x28,uVar1);
  (**(code **)(lVar11 + 8))
            (alStack_88,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 0x18),uVar1,lVar11
            );
  if (local_70 == 0) {
    puVar9 = &DAT_100777c00;
    plVar6 = alStack_88;
  }
  else {
    puVar9 = &DAT_100777c20;
    FUN_1001be828(&DAT_100777c20);
    plVar5 = local_b0;
    _swift_dynamicCast(plVar5,alStack_88,PTR___type_metadata_for_Any_1007028c8 + 8,puVar9,6);
    lVar11 = local_b0[0];
    if (((ulong)plVar5 & 1) == 0) goto LAB_100488004;
    if (DAT_1007779e0 != -1) {
      _swift_once(&DAT_1007779e0,FUN_100486328);
    }
    this_00 = DAT_100784440;
    _swift_retain(DAT_100784440);
    Swift::TaskLocal::get(this_00);
    _swift_release(this_00);
    plVar5 = plVar6;
    (**(code **)(lVar16 + 0x30))(plVar6,1,DVar4.unknown);
    if ((int)plVar5 == 1) {
      _swift_bridgeObjectRelease(lVar11);
      puVar9 = &DAT_100778d78;
    }
    else {
      pcVar13 = *(code **)(lVar16 + 0x20);
      (*pcVar13)(lVar10,plVar6,DVar4.unknown);
      if (*(ulong *)(lVar11 + 0x10) < 2) {
        local_b0[1] = 0;
        local_b0[0] = 0;
        local_b0[3] = 0;
        local_b0[2] = 0;
      }
      else {
        FUN_10000e624(lVar11 + 0x40,local_b0);
      }
      _swift_bridgeObjectRelease(lVar11);
      if (local_b0[3] != 0) {
        FUN_10003c3f8(local_b0,alStack_88);
        puVar9 = &DAT_100778de8;
        FUN_1001be828();
        local_d0 = lVar10;
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
        lVar11 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
        local_d8 = lVar11;
        TVar7 = Swift::TaskPriority::typeMetadataAccessor();
        (**(code **)(*(long *)(TVar7.unknown + -8) + 0x38))(lVar11,1,1,TVar7.unknown);
        FUN_10000e624(alStack_88,local_b0);
        (**(code **)(lVar16 + 0x10))(local_c0,lVar10,DVar4.unknown);
        puVar9 = &DAT_100778de0;
        FUN_1001be828();
        lVar15 = *(long *)(*(long *)(puVar9 + -8) + 0x40);
        local_f0 = puVar9;
        local_e0 = lVar11;
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        local_e8 = lVar11 - (lVar15 + 0xfU & 0xfffffffffffffff0);
        local_f8 = extraout_x12_00;
        (**(code **)(extraout_x12_00 + 0x10))(local_e8,local_b8);
        this = Swift::MainActor::typeMetadataAccessor();
        local_b8 = pcVar13;
        _swift_retain(param_3);
        pMVar8 = param_2;
        _swift_retain();
        pMVar8 = Swift::MainActor::get_shared(this,pMVar8);
        local_100 = pMVar8;
        FUN_10048af9c();
        bVar2 = *(byte *)(lVar16 + 0x50);
        uVar14 = (ulong)bVar2 + 0x48 & ((ulong)bVar2 ^ 0xffffffffffffffff);
        uVar18 = lVar17 + uVar14 + 7 & 0xfffffffffffffff8;
        bVar3 = *(byte *)(extraout_x12_00 + 0x50);
        uVar12 = bVar3 + uVar18 + 8 & ((ulong)bVar3 ^ 0xffffffffffffffff);
        uVar19 = lVar15 + uVar12 + 7 & 0xfffffffffffffff8;
        puVar9 = &DAT_10073c800;
        local_108 = pMVar8;
        _swift_allocObject(&DAT_10073c800,uVar19 + 8,bVar2 | bVar3 | 7);
        *(MainActor **)(puVar9 + 0x10) = local_100;
        *(MainActor **)(puVar9 + 0x18) = local_108;
        *(long *)(puVar9 + 0x20) = param_3;
        FUN_10003c3f8(local_b0,puVar9 + 0x28);
        (*local_b8)(puVar9 + uVar14,local_c0,DVar4.unknown);
        *(MainActor **)(puVar9 + uVar18) = param_2;
        (**(code **)(local_f8 + 0x20))(puVar9 + uVar12,local_e8,local_f0);
        *(undefined8 *)(puVar9 + uVar19) = local_c8;
        FUN_1004991cc(local_d8,&DAT_100778e00,puVar9);
        _swift_release();
        FUN_100009f08(alStack_88);
        (**(code **)(lVar16 + 8))(lVar10,DVar4.unknown);
        return;
      }
      (**(code **)(lVar16 + 8))(lVar10,DVar4.unknown);
      puVar9 = &DAT_100777c00;
      plVar6 = local_b0;
    }
  }
  FUN_10024dacc(plVar6,puVar9);
LAB_100488004:
  FUN_1001be828(&DAT_100778de0);
  Swift::CheckedContinuation::resume();
  return;
}

