// rea decompile_all
// name: FUN_10025f3bc
// address: 0x10025f3bc
// body: available
// range: 0x10025f3bc-0x10025f97f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025f974 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010025f7a8) */
/* WARNING: Removing unreachable block (ram,0x00010025f708) */

void FUN_10025f3bc(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  NSDataBase64DecodingOptions NVar4;
  NSDataBase64DecodingOptions NVar5;
  NSDataBase64DecodingOptions NVar6;
  bool bVar7;
  undefined *puVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined *puVar13;
  NSDataBase64DecodingOptions NVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long unaff_x22;
  long lVar22;
  long lVar23;
  int *piVar24;
  code *pcVar25;
  undefined8 uVar26;
  Character CVar27;
  NSDataBase64DecodingOptions local_d0;
  undefined *puStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_90;
  long local_88;
  long lStack_80;
  ulong local_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = *(undefined8 *)(unaff_x22 + 0xb0);
  lVar3 = *(long *)(unaff_x22 + 0xb8);
  uVar18 = *(undefined8 *)(unaff_x22 + 0xa0);
  uVar21 = *(undefined8 *)(unaff_x22 + 0x90);
  uVar17 = *(undefined8 *)(lVar3 + 0x50);
  uVar19 = *(undefined8 *)(lVar3 + 0x58);
  FUN_10003655c(lVar3 + 0x38,uVar17);
  FUN_10025c8d4(&local_d0,uVar21,uVar17,uVar18,uVar19,uVar2);
  NVar4.unknown = local_d0.unknown;
  *(undefined **)(unaff_x22 + 0xd0) = local_d0.unknown;
  *(undefined8 *)(unaff_x22 + 0xd8) = local_b0;
  *(undefined8 *)(unaff_x22 + 0xe0) = local_90;
  puVar8 = &DAT_100770150;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar8 + 0x18) = 2;
  *(undefined8 *)(puVar8 + 0x10) = 1;
  bVar7 = Swift::_stringCompareWithSmolCheck
                    ((_StringGuts)0x2e,(_StringGuts)0xe100000000000000,(_StringComparisonResult)0xd)
  ;
  if (bVar7) {
    uVar9 = 10;
  }
  else {
    CVar27.bridgeObject = (void *)0xe100000000000000;
    CVar27.str = (char *)0x2e;
    bVar7 = Swift::Character::get__isSingleScalar(CVar27);
    if (!bVar7) {
                    /* WARNING: Does not return */
      pcVar25 = (code *)SoftwareBreakpoint(1,0x10025f950);
      (*pcVar25)();
    }
    uVar9 = 0;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar9 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar25 = (code *)SoftwareBreakpoint(1,0x10025f97c);
      (*pcVar25)();
    }
    if ((uVar9 & 0xffffff80) != 0) {
                    /* WARNING: Does not return */
      pcVar25 = (code *)SoftwareBreakpoint(1,0x10025f954);
      (*pcVar25)();
    }
    uVar9 = 0x2e;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar9 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar25 = (code *)SoftwareBreakpoint(1,0x10025f980);
      (*pcVar25)();
    }
    if ((uVar9 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
      pcVar25 = (code *)SoftwareBreakpoint(1,0x10025f95c);
      (*pcVar25)();
    }
  }
  puVar8[0x20] = (char)uVar9;
  _swift_unknownObjectRetain(local_d0.unknown);
  FUN_100260920(puVar8,puVar8 + 0x20,0,3);
  _swift_bridgeObjectRelease(puVar8);
  _swift_unknownObjectRetain(local_b0);
  FUN_100260920();
  _swift_unknownObjectRelease(local_b0);
  puVar8 = puStack_c8;
  NVar5.unknown = local_d0.unknown;
  *(undefined **)(unaff_x22 + 0xe8) = local_d0.unknown;
  if (SBORROW8(local_78 >> 1,lStack_80)) {
                    /* WARNING: Does not return */
    pcVar25 = (code *)SoftwareBreakpoint(1,0x10025f958);
    (*pcVar25)();
  }
  lVar23 = local_88 + lStack_80;
  thunk_FUN_10026ca0c(lVar23,(local_78 >> 1) - lStack_80);
  puVar10 = &DAT_100770158;
  FUN_1001be828();
  *(undefined **)(unaff_x22 + 0x28) = puVar10;
  puVar11 = &DAT_100770160;
  FUN_1001d7668(&DAT_100770160,&DAT_100770158,
                PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68);
  *(undefined8 **)(unaff_x22 + 0x30) = puVar11;
  *(long *)(unaff_x22 + 0x10) = lVar23;
  plVar12 = (long *)(unaff_x22 + 0x10);
  FUN_10003655c(plVar12,puVar10);
  puVar13 = (undefined *)(*plVar12 + 0x20);
  lVar22 = *(long *)(*plVar12 + 0x10);
  _swift_bridgeObjectRetain(lVar23);
  puVar16 = puVar13 + lVar22;
  FUN_100243398();
  FUN_100009f08(unaff_x22 + 0x10);
  _swift_release(lVar23);
  local_d0.unknown = puVar13;
  puStack_c8 = puVar16;
  FUN_10026aed8();
  puVar13 = puStack_c8;
  NVar6.unknown = local_d0.unknown;
  NVar14.unknown = local_d0.unknown;
  puVar16 = puStack_c8;
  Foundation::Data::_init(local_d0);
  FUN_1000863a4(NVar6.unknown,puVar13);
  puVar11 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
  if ((ulong)puVar16 >> 0x3c < 0xf) {
    puVar11 = (undefined8 *)NVar14.unknown;
    FUN_100242a50(NVar14.unknown,puVar16);
    FUN_1000b5038(NVar14.unknown,puVar16);
  }
  lVar23 = *(long *)(unaff_x22 + 0xb8);
  uVar2 = *(undefined8 *)(lVar23 + 0x28);
  lVar22 = *(long *)(lVar23 + 0x30);
  FUN_10003655c(lVar23 + 0x10,uVar2);
  *(undefined8 *)(unaff_x22 + 0x78) = uStack_b8;
  *(undefined8 **)(unaff_x22 + 0x80) = puVar11;
  *(undefined **)(unaff_x22 + 0x68) = puVar8;
  *(undefined **)(unaff_x22 + 0x60) = NVar5.unknown;
  *(undefined8 *)(unaff_x22 + 0x70) = local_c0;
  pcVar25 = *(code **)(lVar22 + 0x18);
  puVar8 = &DAT_1007709c8;
  FUN_1001be828(&DAT_1007709c8);
  puVar15 = &DAT_100770ab0;
  FUN_1001d7668(&DAT_100770ab0,&DAT_100770158,
                PTR__Foundation__Swift__Array<undefined>_>Foundation__DataProtocol_1006fdd60);
  puVar13 = &DAT_100770d40;
  FUN_1001d7668(&DAT_100770d40,&DAT_1007709c8,
                PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__DataProtocol_1006fdeb8);
  uVar9 = unaff_x22 + 0x80;
  (*pcVar25)(uVar9,unaff_x22 + 0x60,puVar10,puVar8,puVar15,puVar13,uVar2,lVar22);
  _swift_bridgeObjectRelease(puVar11);
  if ((uVar9 & 1) == 0) {
    if (DAT_10076ecd0 != -1) {
      puVar11 = &DAT_10076ecd0;
      _swift_once(&DAT_10076ecd0,FUN_10024e608);
    }
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar11,0,0);
    FUN_10024e6c8(&DAT_100782f80);
    _swift_willThrow();
    _swift_unknownObjectRelease(NVar5.unknown);
    _swift_unknownObjectRelease(local_90);
    _swift_unknownObjectRelease(local_b0);
    _swift_unknownObjectRelease(NVar4.unknown);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 200));
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
                    /* WARNING: Could not recover jumptable at 0x00010025f874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))();
      return;
    }
  }
  else {
    uVar20 = *(undefined8 *)(unaff_x22 + 200);
    uVar2 = *(undefined8 *)(unaff_x22 + 0xa8);
    uVar18 = *(undefined8 *)(unaff_x22 + 0xb0);
    uVar17 = *(undefined8 *)(unaff_x22 + 0x98);
    uVar21 = *(undefined8 *)(unaff_x22 + 0xa0);
    uVar26 = *(undefined8 *)(unaff_x22 + 0x90);
    uVar19 = *(undefined8 *)(lVar3 + 0x50);
    lVar22 = *(long *)(lVar3 + 0x58);
    FUN_10003655c(lVar3 + 0x38,uVar19);
    (**(code **)(lVar22 + 0x20))(uVar20,uVar26,uVar17,uVar17,uVar21,uVar2,uVar18,uVar19,lVar22);
    lVar3 = *(long *)(unaff_x22 + 0xc0);
    uVar2 = *(undefined8 *)(unaff_x22 + 200);
    lVar22 = *(long *)(unaff_x22 + 0xa8);
    uVar19 = *(undefined8 *)(unaff_x22 + 0x98);
    uVar18 = *(undefined8 *)(unaff_x22 + 0x88);
    _swift_bridgeObjectRelease();
    FUN_1000863a4(uVar26,uVar17);
    (**(code **)(lVar3 + 0x20))(uVar18,uVar2,uVar19);
    uVar2 = *(undefined8 *)(lVar23 + 0x28);
    uVar17 = *(undefined8 *)(lVar23 + 0x30);
    lVar23 = lVar23 + 0x10;
    FUN_10003655c(lVar23,uVar2);
    piVar24 = *(int **)(lVar22 + 0x18);
    iVar1 = *piVar24;
    plVar12 = (long *)(ulong)(uint)piVar24[1];
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xf0) = plVar12;
    *plVar12 = unaff_x22;
    plVar12[1] = (long)FUN_10025f980;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
                    /* WARNING: Could not recover jumptable at 0x00010025f93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)iVar1 + (long)piVar24))
                (lVar23,uVar2,uVar17,*(undefined8 *)(unaff_x22 + 0x98),
                 *(undefined8 *)(unaff_x22 + 0xa8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

