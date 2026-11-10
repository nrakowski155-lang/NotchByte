// rea decompile_all
// name: FUN_1003a8b70
// address: 0x1003a8b70
// body: available
// range: 0x1003a8b70-0x1003a9023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a901c to 0x1003da7f8 FUN_1003da7f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a9020 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a8b70(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  ulong uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  long lVar44;
  undefined8 uVar45;
  long unaff_x22;
  code *pcVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  long lVar49;
  undefined8 uVar50;
  long lVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  
  lVar8 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar39 = *(undefined8 *)(unaff_x22 + 0x6d8);
  lVar44 = *(long *)(unaff_x22 + 0x668);
  lVar51 = *(long *)(unaff_x22 + 0x660);
  lVar49 = *(long *)(unaff_x22 + 0x4e8);
  uVar42 = *(undefined8 *)(unaff_x22 + 0x4c8);
  puVar3 = &DAT_100773f58;
  FUN_1001be828();
  *(undefined8 *)(unaff_x22 + 0x6e0) = *(undefined8 *)(lVar44 + 0x48);
  *(undefined4 *)(unaff_x22 + 0x3dc) = *(undefined4 *)(lVar44 + 0x50);
  _swift_allocObject();
  puVar7 = (undefined8 *)0x1;
  FUN_1004111d0();
  FUN_100009368(uVar42,uVar39,FUN_100344010);
  uVar42 = 0;
  thunk_FUN_10035c628();
  *puVar7 = uVar42;
  FUN_100014e4c(uVar39,(long)puVar7 + (long)*(int *)(lVar51 + 0x14),FUN_100344010);
  FUN_100003668();
  *(undefined **)(unaff_x22 + 0x6e8) = puVar3;
  *(undefined **)(unaff_x22 + 0x4b8) = puVar3;
  uVar42 = 0;
  FUN_10035c698();
  *(undefined8 *)(unaff_x22 + 0x6f0) = uVar42;
  *(undefined8 *)(unaff_x22 + 0x4b0) = uVar42;
  puVar4 = &DAT_1007751b8;
  FUN_1001be828();
  iVar2 = *(int *)(puVar4 + 0x24);
  *(int *)(unaff_x22 + 0x798) = iVar2;
  uVar40 = *(ulong *)(lVar49 + iVar2);
  *(ulong *)(unaff_x22 + 0x6f8) = uVar40;
  uVar5 = uVar40;
  FUN_100410290();
  if ((uVar5 & 1) == 0) {
    uVar39 = *(undefined8 *)(unaff_x22 + 0x4e0);
    uVar9 = *(undefined8 *)(unaff_x22 + 0x4d8);
    uVar1 = **(undefined1 **)(unaff_x22 + 0x4e8);
    uVar42 = *(undefined8 *)(*(undefined1 **)(unaff_x22 + 0x4e8) + 8);
    _swift_bridgeObjectRetain(uVar42);
    FUN_100009df4(uVar9,uVar39);
    plVar6 = (long *)(ulong)DAT_10077552c;
    lVar44 = (long)DAT_100775528;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x700) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_1003a9024;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
      (*(code *)((long)&DAT_100775528 + lVar44))
                (uVar1,uVar42,*(undefined8 *)(unaff_x22 + 0x4d8),*(undefined8 *)(unaff_x22 + 0x4e0))
      ;
      return;
    }
  }
  else {
    lVar44 = *(long *)(unaff_x22 + 0x4d8);
    _swift_bridgeObjectRelease(uVar42);
    _swift_bridgeObjectRelease(puVar3);
    if (lVar44 != 0) {
      lVar49 = *(long *)(unaff_x22 + 0x698);
      pcVar46 = *(code **)(unaff_x22 + 0x4d8);
      FUN_100009368(*(undefined8 *)(unaff_x22 + 0x4c8),lVar49,FUN_100344010);
      lVar44 = 0;
      FUN_1003f2594();
      *(ulong *)(lVar49 + *(int *)(lVar44 + 0x14)) = uVar40;
      uVar42 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(lVar49,uVar42,0);
      _swift_bridgeObjectRetain(uVar40);
      (*pcVar46)(lVar49);
      FUN_100014e90(lVar49,FUN_1003f04d4);
    }
    uVar42 = 0;
    FUN_10035c698();
    uVar43 = *(undefined8 *)(unaff_x22 + 0x6d0);
    uVar41 = *(undefined8 *)(unaff_x22 + 0x6c8);
    uVar45 = *(undefined8 *)(unaff_x22 + 0x6c0);
    uVar47 = *(undefined8 *)(unaff_x22 + 0x6b8);
    uVar48 = *(undefined8 *)(unaff_x22 + 0x6b0);
    uVar54 = *(undefined8 *)(unaff_x22 + 0x698);
    uVar53 = *(undefined8 *)(unaff_x22 + 0x690);
    uVar52 = *(undefined8 *)(unaff_x22 + 0x688);
    uVar50 = *(undefined8 *)(unaff_x22 + 0x680);
    uVar24 = *(undefined8 *)(unaff_x22 + 0x678);
    uVar39 = *(undefined8 *)(unaff_x22 + 0x670);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x658);
    uVar9 = *(undefined8 *)(unaff_x22 + 0x650);
    uVar26 = *(undefined8 *)(unaff_x22 + 0x648);
    uVar10 = *(undefined8 *)(unaff_x22 + 0x640);
    uVar27 = *(undefined8 *)(unaff_x22 + 0x638);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x630);
    uVar28 = *(undefined8 *)(unaff_x22 + 0x628);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x620);
    uVar29 = *(undefined8 *)(unaff_x22 + 0x610);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x608);
    uVar30 = *(undefined8 *)(unaff_x22 + 0x600);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x5f8);
    uVar31 = *(undefined8 *)(unaff_x22 + 0x5f0);
    uVar15 = *(undefined8 *)(unaff_x22 + 0x5e0);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x5d8);
    uVar16 = *(undefined8 *)(unaff_x22 + 0x5d0);
    uVar33 = *(undefined8 *)(unaff_x22 + 0x5b8);
    uVar17 = *(undefined8 *)(unaff_x22 + 0x5b0);
    uVar18 = *(undefined8 *)(unaff_x22 + 0x5a8);
    uVar34 = *(undefined8 *)(unaff_x22 + 0x590);
    uVar19 = *(undefined8 *)(unaff_x22 + 0x588);
    uVar35 = *(undefined8 *)(unaff_x22 + 0x580);
    uVar20 = *(undefined8 *)(unaff_x22 + 0x568);
    uVar36 = *(undefined8 *)(unaff_x22 + 0x560);
    uVar21 = *(undefined8 *)(unaff_x22 + 0x558);
    uVar37 = *(undefined8 *)(unaff_x22 + 0x548);
    uVar22 = *(undefined8 *)(unaff_x22 + 0x530);
    uVar38 = *(undefined8 *)(unaff_x22 + 0x518);
    uVar23 = *(undefined8 *)(unaff_x22 + 0x500);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x6d8));
    _swift_task_dealloc(uVar43);
    _swift_task_dealloc(uVar41);
    _swift_task_dealloc(uVar45);
    _swift_task_dealloc(uVar47);
    _swift_task_dealloc(uVar48);
    _swift_task_dealloc(uVar54);
    _swift_task_dealloc(uVar53);
    _swift_task_dealloc(uVar52);
    _swift_task_dealloc(uVar50);
    _swift_task_dealloc(uVar24);
    _swift_task_dealloc(uVar39);
    _swift_task_dealloc(uVar25);
    _swift_task_dealloc(uVar9);
    _swift_task_dealloc(uVar26);
    _swift_task_dealloc(uVar10);
    _swift_task_dealloc(uVar27);
    _swift_task_dealloc(uVar11);
    _swift_task_dealloc(uVar28);
    _swift_task_dealloc(uVar12);
    _swift_task_dealloc(uVar29);
    _swift_task_dealloc(uVar13);
    _swift_task_dealloc(uVar30);
    _swift_task_dealloc(uVar14);
    _swift_task_dealloc(uVar31);
    _swift_task_dealloc(uVar15);
    _swift_task_dealloc(uVar32);
    _swift_task_dealloc(uVar16);
    _swift_task_dealloc(uVar33);
    _swift_task_dealloc(uVar17);
    _swift_task_dealloc(uVar18);
    _swift_task_dealloc(uVar34);
    _swift_task_dealloc(uVar19);
    _swift_task_dealloc(uVar35);
    _swift_task_dealloc(uVar20);
    _swift_task_dealloc(uVar36);
    _swift_task_dealloc(uVar21);
    _swift_task_dealloc(uVar37);
    _swift_task_dealloc(uVar22);
    _swift_task_dealloc(uVar38);
    _swift_task_dealloc(uVar23);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x0001003a8f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))(uVar42,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

