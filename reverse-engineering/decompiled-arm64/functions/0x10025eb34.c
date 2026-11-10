// rea decompile_all
// name: FUN_10025eb34
// address: 0x10025eb34
// body: available
// range: 0x10025eb34-0x10025effb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025eff8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025eb34(void)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  __DataStorage *p_Var7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  Data DVar11;
  undefined8 uVar12;
  long lVar13;
  long unaff_x22;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  String SVar22;
  ulong local_90;
  undefined6 local_78;
  undefined2 uStack_72;
  undefined6 local_70;
  undefined1 local_6a;
  long local_60;
  
  local_60 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar10 = *(undefined8 *)(unaff_x22 + 0x280);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x260);
  lVar14 = *(long *)(unaff_x22 + 600);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x250);
  *(undefined8 *)(unaff_x22 + 0x78) = *(undefined8 *)(unaff_x22 + 0x100);
  *(undefined8 *)(unaff_x22 + 0x70) = *(undefined8 *)(unaff_x22 + 0xf8);
  *(undefined8 *)(unaff_x22 + 0x88) = *(undefined8 *)(unaff_x22 + 0x110);
  *(undefined8 *)(unaff_x22 + 0x80) = *(undefined8 *)(unaff_x22 + 0x108);
  *(undefined8 *)(unaff_x22 + 0x90) = *(undefined8 *)(unaff_x22 + 0x118);
  *(undefined8 *)(unaff_x22 + 0x38) = *(undefined8 *)(unaff_x22 + 0xc0);
  *(undefined8 *)(unaff_x22 + 0x30) = *(undefined8 *)(unaff_x22 + 0xb8);
  *(undefined8 *)(unaff_x22 + 0x48) = *(undefined8 *)(unaff_x22 + 0xd0);
  *(undefined8 *)(unaff_x22 + 0x40) = *(undefined8 *)(unaff_x22 + 200);
  *(undefined8 *)(unaff_x22 + 0x58) = *(undefined8 *)(unaff_x22 + 0xe0);
  *(undefined8 *)(unaff_x22 + 0x50) = *(undefined8 *)(unaff_x22 + 0xd8);
  *(undefined8 *)(unaff_x22 + 0x68) = *(undefined8 *)(unaff_x22 + 0xf0);
  *(undefined8 *)(unaff_x22 + 0x60) = *(undefined8 *)(unaff_x22 + 0xe8);
  *(undefined8 *)(unaff_x22 + 0x18) = *(undefined8 *)(unaff_x22 + 0xa0);
  *(undefined8 *)(unaff_x22 + 0x10) = *(undefined8 *)(unaff_x22 + 0x98);
  *(undefined8 *)(unaff_x22 + 0x28) = *(undefined8 *)(unaff_x22 + 0xb0);
  *(undefined8 *)(unaff_x22 + 0x20) = *(undefined8 *)(unaff_x22 + 0xa8);
  FUN_10025f1ec(unaff_x22 + 0x10);
  _swift_bridgeObjectRelease(uVar12);
  _swift_bridgeObjectRelease(uVar9);
  _swift_bridgeObjectRelease(uVar10);
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar14 == 0) {
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x248));
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    FUN_100250afc(0,*(undefined8 *)(unaff_x22 + 600),0);
    lVar17 = 0;
    lVar14 = 0;
    lVar13 = *(long *)(unaff_x22 + 0x270);
    do {
      lVar3 = *(long *)(unaff_x22 + 0x248) + lVar17;
      uVar9 = *(undefined8 *)(lVar3 + 0x20);
      uVar10 = *(undefined8 *)(lVar3 + 0x28);
      _swift_bridgeObjectRetain_n(uVar10,2);
      FUN_10044b250(uVar9,uVar10);
      if (lVar13 != 0) {
        uVar9 = *(undefined8 *)(unaff_x22 + 0x248);
        _swift_release(*(undefined8 *)(unaff_x22 + 0x240));
        _swift_bridgeObjectRelease(uVar10);
        _swift_release(puVar8);
        _swift_bridgeObjectRelease(uVar9);
        uVar10 = *(undefined8 *)(unaff_x22 + 0x230);
        uVar9 = *(undefined8 *)(unaff_x22 + 0x228);
        uVar12 = *(undefined8 *)(unaff_x22 + 0x220);
        uVar15 = *(undefined8 *)(unaff_x22 + 0x218);
        uVar16 = *(undefined8 *)(unaff_x22 + 0x210);
        uVar18 = *(undefined8 *)(unaff_x22 + 0x208);
        uVar19 = *(undefined8 *)(unaff_x22 + 0x200);
        _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x238));
        _swift_task_dealloc(uVar10);
        _swift_task_dealloc(uVar9);
        _swift_task_dealloc(uVar12);
        _swift_task_dealloc(uVar15);
        _swift_task_dealloc(uVar16);
        _swift_task_dealloc(uVar18);
        _swift_task_dealloc(uVar19);
        if (*(long *)PTR____stack_chk_guard_1006fe318 == local_60) {
                    /* WARNING: Could not recover jumptable at 0x00010025ef24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(unaff_x22 + 8))();
          return;
        }
        goto LAB_10025eff8;
      }
      FUN_10023d530(*(undefined8 *)(unaff_x22 + 0x200));
      uVar9 = *(undefined8 *)(unaff_x22 + 0x208);
      FUN_10023d79c(*(undefined8 *)(unaff_x22 + 0x200),uVar9);
      puVar2 = (undefined8 *)0x0;
      FUN_1002514c4(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_78 = SUB86(puVar2,0);
      uStack_72 = (undefined2)((ulong)puVar2 >> 0x30);
      FUN_10043af40();
      uVar12 = *puVar2;
      uVar1 = *(undefined1 *)(puVar2 + 1);
      lVar3 = 0x20;
      _swift_task_alloc();
      *(undefined8 *)(lVar3 + 0x10) = uVar9;
      FUN_1004549bc(uVar12,uVar1,1,FUN_10025f2d8,lVar3);
      _swift_task_dealloc(lVar3);
      uVar9 = CONCAT26(uStack_72,local_78);
      puVar4 = &DAT_100770158;
      FUN_1001be828();
      *(undefined **)(unaff_x22 + 0x1c8) = puVar4;
      puVar5 = puVar4;
      FUN_10023d974();
      *(undefined **)(unaff_x22 + 0x1d0) = puVar5;
      *(undefined8 *)(unaff_x22 + 0x1b0) = uVar9;
      plVar6 = (long *)(unaff_x22 + 0x1b0);
      FUN_10003655c(plVar6,puVar4);
      lVar3 = *plVar6;
      uVar21 = *(ulong *)(lVar3 + 0x10);
      if (uVar21 == 0) {
        _swift_bridgeObjectRetain(uVar9);
        DVar11.unknown = (undefined *)0x0;
        uVar21 = 0xc000000000000000;
      }
      else if (uVar21 < 0xf) {
        local_70 = 0;
        local_78 = 0;
        uStack_72 = 0;
        local_6a = (undefined1)uVar21;
        _memcpy(&local_78,(void *)(lVar3 + 0x20),uVar21);
        DVar11.unknown = (undefined *)CONCAT26(uStack_72,local_78);
        uVar21 = local_90 & 0xf00000000000000 | (ulong)CONCAT16(local_6a,local_70);
        _swift_bridgeObjectRetain(uVar9);
        local_90 = uVar21;
      }
      else {
        p_Var7 = Foundation::__DataStorage::typeMetadataAccessor();
        _swift_allocObject(p_Var7,*(undefined4 *)(p_Var7 + 0x30),*(undefined2 *)(p_Var7 + 0x34));
        _swift_bridgeObjectRetain(uVar9);
        p_Var7 = Foundation::__DataStorage::_init(p_Var7,lVar3 + 0x20);
        if (uVar21 < 0x7fffffff) {
          DVar11.unknown = (undefined *)(uVar21 << 0x20);
          uVar21 = (ulong)p_Var7 | 0x4000000000000000;
        }
        else {
          DVar11.unknown = Foundation::Data::RangeReference::typeMetadataAccessor();
          _swift_allocObject(DVar11.unknown,0x20,7);
          *(undefined8 *)(DVar11.unknown + 0x10) = 0;
          *(ulong *)(DVar11.unknown + 0x18) = uVar21;
          uVar21 = (ulong)p_Var7 | 0x8000000000000000;
        }
      }
      uVar12 = *(undefined8 *)(unaff_x22 + 0x208);
      FUN_100009f08(unaff_x22 + 0x1b0);
      _swift_bridgeObjectRelease(uVar9);
      SVar22 = Foundation::Data::base64EncodedString((NSDataBase64EncodingOptions)0x0,DVar11);
      FUN_1000863a4(DVar11.unknown,uVar21);
      FUN_10023d864(uVar12);
      _swift_bridgeObjectRelease(uVar10);
      uVar21 = *(ulong *)(puVar8 + 0x10);
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar21) {
        FUN_100250afc(1 < *(ulong *)(puVar8 + 0x18),uVar21 + 1,1);
      }
      lVar14 = lVar14 + 1;
      lVar3 = *(long *)(unaff_x22 + 600);
      *(ulong *)(puVar8 + 0x10) = uVar21 + 1;
      *(String *)(puVar8 + uVar21 * 0x10 + 0x20) = SVar22;
      lVar17 = lVar17 + 0x10;
    } while (lVar14 != lVar3);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x248));
  }
  FUN_1002500dc(puVar8);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x1d8);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x220);
  uVar16 = *(undefined8 *)(unaff_x22 + 0x218);
  uVar18 = *(undefined8 *)(unaff_x22 + 0x210);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x208);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x200);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x238));
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar16);
  _swift_task_dealloc(uVar18);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar20);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_60) {
                    /* WARNING: Could not recover jumptable at 0x00010025eff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(uVar10);
    return;
  }
LAB_10025eff8:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

