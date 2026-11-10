// rea decompile_all
// name: FUN_1003a938c
// address: 0x1003a938c
// body: available
// range: 0x1003a938c-0x1003a98a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a952c to 0x1003da7f8 FUN_1003da7f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003a98a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a938c(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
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
  long lVar37;
  undefined8 *puVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  long unaff_x22;
  long lVar43;
  undefined8 uVar44;
  code *pcVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  
  lVar7 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar37 = *(long *)(unaff_x22 + 0x728);
  if (lVar37 == 0) {
    iVar1 = *(int *)(unaff_x22 + 0x79c);
    lVar37 = *(long *)(unaff_x22 + 0x718);
    iVar2 = *(int *)(unaff_x22 + 0x798);
    lVar3 = *(long *)(unaff_x22 + 0x4e8);
    puVar6 = &DAT_1007751e0;
    FUN_1001be828();
    puVar38 = (undefined8 *)(lVar3 + iVar2 + (long)iVar1 + (long)*(int *)(puVar6 + 0x34));
    uVar46 = puVar38[9];
    uVar4 = puVar38[8];
    uVar8 = puVar38[0xb];
    uVar41 = puVar38[10];
    uVar10 = puVar38[0xd];
    uVar9 = puVar38[0xc];
    *(undefined8 *)(unaff_x22 + 0xf8) = puVar38[0xe];
    *(undefined8 *)(unaff_x22 + 0xf0) = uVar10;
    *(undefined8 *)(unaff_x22 + 0xe8) = uVar9;
    *(undefined8 *)(unaff_x22 + 0xe0) = uVar8;
    *(undefined8 *)(unaff_x22 + 0xd8) = uVar41;
    *(undefined8 *)(unaff_x22 + 0xd0) = uVar46;
    *(undefined8 *)(unaff_x22 + 200) = uVar4;
    uVar46 = puVar38[1];
    uVar4 = *puVar38;
    uVar8 = puVar38[3];
    uVar41 = puVar38[2];
    uVar10 = puVar38[5];
    uVar9 = puVar38[4];
    uVar11 = puVar38[6];
    *(undefined8 *)(unaff_x22 + 0xc0) = puVar38[7];
    *(undefined8 *)(unaff_x22 + 0xb8) = uVar11;
    *(undefined8 *)(unaff_x22 + 0xb0) = uVar10;
    *(undefined8 *)(unaff_x22 + 0xa8) = uVar9;
    *(undefined8 *)(unaff_x22 + 0xa0) = uVar8;
    *(undefined8 *)(unaff_x22 + 0x98) = uVar41;
    *(undefined8 *)(unaff_x22 + 0x90) = uVar46;
    *(undefined8 *)(unaff_x22 + 0x88) = uVar4;
    FUN_1003e6358();
    if (lVar37 == 0) {
      uVar46 = *(undefined8 *)(unaff_x22 + 0x710);
      uVar4 = *(undefined8 *)(unaff_x22 + 0x6f0);
      uVar41 = *(undefined8 *)(unaff_x22 + 0x6e8);
      lVar37 = *(long *)(unaff_x22 + 0x4d8);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x708));
      _swift_bridgeObjectRelease(uVar46);
      _swift_bridgeObjectRelease(uVar4);
      _swift_bridgeObjectRelease(uVar41);
      if (lVar37 != 0) {
        uVar46 = *(undefined8 *)(unaff_x22 + 0x718);
        puVar38 = *(undefined8 **)(unaff_x22 + 0x698);
        pcVar45 = *(code **)(unaff_x22 + 0x4d8);
        *puVar38 = uVar46;
        uVar4 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(puVar38,uVar4,8);
        _swift_bridgeObjectRetain(uVar46);
        (*pcVar45)(puVar38);
        FUN_100014e90(puVar38,FUN_1003f04d4);
      }
      uVar21 = *(undefined8 *)(unaff_x22 + 0x718);
      uVar40 = *(undefined8 *)(unaff_x22 + 0x6d0);
      uVar39 = *(undefined8 *)(unaff_x22 + 0x6c8);
      uVar42 = *(undefined8 *)(unaff_x22 + 0x6c0);
      uVar44 = *(undefined8 *)(unaff_x22 + 0x6b8);
      uVar47 = *(undefined8 *)(unaff_x22 + 0x6b0);
      uVar51 = *(undefined8 *)(unaff_x22 + 0x698);
      uVar50 = *(undefined8 *)(unaff_x22 + 0x690);
      uVar49 = *(undefined8 *)(unaff_x22 + 0x688);
      uVar48 = *(undefined8 *)(unaff_x22 + 0x680);
      uVar4 = *(undefined8 *)(unaff_x22 + 0x678);
      uVar22 = *(undefined8 *)(unaff_x22 + 0x670);
      uVar46 = *(undefined8 *)(unaff_x22 + 0x658);
      uVar23 = *(undefined8 *)(unaff_x22 + 0x650);
      uVar41 = *(undefined8 *)(unaff_x22 + 0x648);
      uVar24 = *(undefined8 *)(unaff_x22 + 0x640);
      uVar8 = *(undefined8 *)(unaff_x22 + 0x638);
      uVar25 = *(undefined8 *)(unaff_x22 + 0x630);
      uVar9 = *(undefined8 *)(unaff_x22 + 0x628);
      uVar26 = *(undefined8 *)(unaff_x22 + 0x620);
      uVar10 = *(undefined8 *)(unaff_x22 + 0x610);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x608);
      uVar11 = *(undefined8 *)(unaff_x22 + 0x600);
      uVar28 = *(undefined8 *)(unaff_x22 + 0x5f8);
      uVar12 = *(undefined8 *)(unaff_x22 + 0x5f0);
      uVar29 = *(undefined8 *)(unaff_x22 + 0x5e0);
      uVar13 = *(undefined8 *)(unaff_x22 + 0x5d8);
      uVar30 = *(undefined8 *)(unaff_x22 + 0x5d0);
      uVar14 = *(undefined8 *)(unaff_x22 + 0x5b8);
      uVar31 = *(undefined8 *)(unaff_x22 + 0x5b0);
      uVar15 = *(undefined8 *)(unaff_x22 + 0x5a8);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x590);
      uVar16 = *(undefined8 *)(unaff_x22 + 0x588);
      uVar33 = *(undefined8 *)(unaff_x22 + 0x580);
      uVar17 = *(undefined8 *)(unaff_x22 + 0x568);
      uVar34 = *(undefined8 *)(unaff_x22 + 0x560);
      uVar18 = *(undefined8 *)(unaff_x22 + 0x558);
      uVar35 = *(undefined8 *)(unaff_x22 + 0x548);
      uVar19 = *(undefined8 *)(unaff_x22 + 0x530);
      uVar36 = *(undefined8 *)(unaff_x22 + 0x518);
      uVar20 = *(undefined8 *)(unaff_x22 + 0x500);
      _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x6d8));
      _swift_task_dealloc(uVar40);
      _swift_task_dealloc(uVar39);
      _swift_task_dealloc(uVar42);
      _swift_task_dealloc(uVar44);
      _swift_task_dealloc(uVar47);
      _swift_task_dealloc(uVar51);
      _swift_task_dealloc(uVar50);
      _swift_task_dealloc(uVar49);
      _swift_task_dealloc(uVar48);
      _swift_task_dealloc(uVar4);
      _swift_task_dealloc(uVar22);
      _swift_task_dealloc(uVar46);
      _swift_task_dealloc(uVar23);
      _swift_task_dealloc(uVar41);
      _swift_task_dealloc(uVar24);
      _swift_task_dealloc(uVar8);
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
      _swift_task_dealloc(uVar34);
      _swift_task_dealloc(uVar18);
      _swift_task_dealloc(uVar35);
      _swift_task_dealloc(uVar19);
      _swift_task_dealloc(uVar36);
      _swift_task_dealloc(uVar20);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
                    /* WARNING: Could not recover jumptable at 0x0001003a98a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_x22 + 8))(uVar21,0);
        return;
      }
      goto LAB_1003a98a4;
    }
    pcVar45 = *(code **)(unaff_x22 + 0x4d8);
  }
  else {
    param_2 = *(long *)(unaff_x22 + 0x470);
    pcVar45 = *(code **)(unaff_x22 + 0x4d8);
  }
  if (pcVar45 != (code *)0x0) {
    lVar43 = *(long *)(unaff_x22 + 0x698);
    FUN_100009368(*(undefined8 *)(unaff_x22 + 0x4c8),lVar43,FUN_100344010);
    lVar3 = 0;
    FUN_1003f25a8();
    plVar5 = (long *)(lVar43 + *(int *)(lVar3 + 0x14));
    *plVar5 = lVar37;
    plVar5[1] = param_2;
    uVar4 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(lVar43,uVar4,1);
    _swift_retain(param_2);
    (*pcVar45)(lVar43);
    FUN_100014e90(lVar43,FUN_1003f04d4);
  }
  uVar4 = *(undefined8 *)(unaff_x22 + 0x718);
  FUN_100009df4(lVar37,param_2);
  FUN_10041122c();
  uVar46 = *(undefined8 *)(*(long *)(unaff_x22 + 0x4b0) + 0x10);
  FUN_10041129c(uVar46);
  FUN_100411358(uVar46,uVar4,lVar37,param_2);
  FUN_100003668();
  FUN_100009ecc(lVar37,param_2);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x4d0);
  FUN_100009df4(*(undefined8 *)(unaff_x22 + 0x4d8),*(undefined8 *)(unaff_x22 + 0x4e0));
  plVar5 = (long *)(ulong)DAT_10077552c;
  lVar37 = (long)DAT_100775528;
  _swift_bridgeObjectRetain(uVar4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x730) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_1003a98a8;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
    (*(code *)((long)&DAT_100775528 + lVar37))
              (*(undefined1 *)(unaff_x22 + 0x7b4),*(undefined8 *)(unaff_x22 + 0x4d0),
               *(undefined8 *)(unaff_x22 + 0x4d8),*(undefined8 *)(unaff_x22 + 0x4e0));
    return;
  }
LAB_1003a98a4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

