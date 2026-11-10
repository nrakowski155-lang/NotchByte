// rea decompile_all
// name: FUN_10025d068
// address: 0x10025d068
// body: available
// range: 0x10025d068-0x10025d693 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10025d688 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010025d558) */
/* WARNING: Removing unreachable block (ram,0x00010025d570) */
/* WARNING: Removing unreachable block (ram,0x00010025d238) */

void FUN_10025d068(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined *puVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  long *plVar11;
  Data DVar12;
  Data DVar13;
  undefined *puVar14;
  ulong uVar15;
  UnsafeRawBufferPointer UVar16;
  undefined *puVar17;
  undefined *puVar18;
  _Representation _Var19;
  Data DVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  undefined8 uVar25;
  long unaff_x22;
  code *pcVar26;
  long *plVar27;
  long lVar28;
  undefined8 *puVar29;
  Character CVar30;
  undefined *local_70;
  undefined *puStack_68;
  long local_60;
  
  local_60 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar25 = *(undefined8 *)(unaff_x22 + 0x138);
  lVar23 = *(long *)(unaff_x22 + 0x140);
  (**(code **)(*(long *)(unaff_x22 + 0x110) + 8))
            (unaff_x22 + 0x38,*(undefined8 *)(unaff_x22 + 0xf8));
  uVar1 = *(undefined8 *)(unaff_x22 + 0x50);
  lVar28 = *(long *)(unaff_x22 + 0x58);
  lVar7 = unaff_x22 + 0x38;
  FUN_10003655c(lVar7,uVar1);
  puVar29 = (undefined8 *)(unaff_x22 + 0xd8);
  *puVar29 = uVar25;
  pcVar26 = *(code **)(lVar28 + 8);
  FUN_10025f2f0();
  puVar18 = &DAT_10071e498;
  (*pcVar26)(puVar29,&DAT_10071e498,lVar7,uVar1,lVar28);
  if (lVar23 != 0) {
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x138));
    FUN_100009f08(unaff_x22 + 0x38);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_60) {
                    /* WARNING: Could not recover jumptable at 0x00010025d288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))();
      return;
    }
    goto LAB_10025d688;
  }
  uVar24 = *(ulong *)(unaff_x22 + 0x138);
  lVar7 = *(long *)(unaff_x22 + 0x110);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar25 = *(undefined8 *)(unaff_x22 + 0xf8);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x100);
  lVar23 = *(long *)(unaff_x22 + 0xe0);
  puVar8 = puVar29;
  FUN_100242a50();
  puVar9 = &DAT_100770158;
  FUN_1001be828();
  *(undefined **)(unaff_x22 + 0x78) = puVar9;
  puVar10 = puVar9;
  FUN_10023d974();
  plVar27 = (long *)(unaff_x22 + 0x60);
  *plVar27 = (long)puVar8;
  *(undefined **)(unaff_x22 + 0x80) = puVar10;
  plVar11 = plVar27;
  FUN_10003655c(plVar27,puVar9);
  DVar12.unknown = (undefined *)(*plVar11 + 0x20);
  lVar28 = *(long *)(*plVar11 + 0x10);
  _swift_bridgeObjectRetain(puVar8);
  puVar17 = DVar12.unknown + lVar28;
  FUN_100243398(DVar12.unknown,puVar17);
  FUN_100009f08(plVar27);
  _swift_bridgeObjectRelease(puVar8);
  DVar20.unknown = DVar12.unknown;
  DVar13 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar12);
  FUN_1000863a4(DVar12.unknown,puVar17);
  local_70 = DVar13.unknown;
  puStack_68 = DVar20.unknown;
  FUN_10026b364();
  puVar5 = puStack_68;
  puVar17 = local_70;
  puVar14 = local_70;
  FUN_100242a50(local_70,puStack_68);
  FUN_1000863a4(puVar17,puVar5);
  FUN_1000863a4(puVar29,puVar18);
  FUN_100009f08(unaff_x22 + 0x38);
  (**(code **)(lVar7 + 0x10))(lVar23,uVar24,uVar3,uVar1,uVar25);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x138));
  _Var19.value = 0;
  bVar6 = Swift::_stringCompareWithSmolCheck
                    ((_StringGuts)0x2e,(_StringGuts)0xe100000000000000,(_StringComparisonResult)0xd)
  ;
  puVar18 = puVar14;
  if (bVar6) {
    _swift_isUniquelyReferenced_nonNull_native();
    uVar15 = 10;
  }
  else {
    CVar30.bridgeObject = (void *)0xe100000000000000;
    CVar30.str = (char *)0x2e;
    bVar6 = Swift::Character::get__isSingleScalar(CVar30);
    if (!bVar6) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d654);
      (*pcVar26)();
    }
    uVar15 = 0;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar15 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d690);
      (*pcVar26)();
    }
    if ((uVar15 & 0xffffff80) != 0) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d658);
      (*pcVar26)();
    }
    uVar15 = 0x2e;
    _Var19.value = 0;
    FUN_10025c5e4();
    if ((uVar15 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d694);
      (*pcVar26)();
    }
    if ((uVar15 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d67c);
      (*pcVar26)();
    }
    _swift_isUniquelyReferenced_nonNull_native();
  }
  puVar17 = puVar14;
  if (((ulong)puVar18 & 1) == 0) {
    lVar7 = *(long *)(puVar14 + 0x10) + 1;
    puVar17 = (undefined *)0x0;
    FUN_1002514c4(0,lVar7,1,puVar14);
    _Var19.value = (__int8)lVar7;
  }
  uVar2 = *(ulong *)(puVar17 + 0x10);
  lVar7 = uVar2 + 1;
  puVar18 = puVar17;
  if (*(ulong *)(puVar17 + 0x18) >> 1 <= uVar2) {
    puVar18 = (undefined *)(ulong)(1 < *(ulong *)(puVar17 + 0x18));
    lVar28 = lVar7;
    FUN_1002514c4(puVar18,lVar7,1,puVar17);
    _Var19.value = (__int8)lVar28;
  }
  *(long *)(puVar18 + 0x10) = lVar7;
  puVar18[uVar2 + 0x20] = (char)uVar15;
  puStack_68 = (undefined *)0xc000000000000000;
  local_70 = (undefined *)0x0;
  uVar4 = (uint)(uVar24 >> 0x20);
  uVar21 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar21 == 0) {
      uVar15 = uVar24 >> 0x30 & 0xff;
    }
    else {
      iVar22 = (int)((ulong)lVar23 >> 0x20);
      if (SBORROW4(iVar22,(int)lVar23)) {
                    /* WARNING: Does not return */
        pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d684);
        (*pcVar26)();
      }
      uVar15 = (ulong)(iVar22 - (int)lVar23);
    }
  }
  else if (uVar21 == 2) {
    uVar15 = *(long *)(lVar23 + 0x18) - *(long *)(lVar23 + 0x10);
    if (SBORROW8(*(long *)(lVar23 + 0x18),*(long *)(lVar23 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d36c);
      (*pcVar26)();
    }
  }
  else {
    uVar15 = 0;
  }
  if (SCARRY8(uVar15,lVar7)) {
                    /* WARNING: Does not return */
    pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d680);
    (*pcVar26)();
  }
  plVar27 = (long *)(unaff_x22 + 0x88);
  Foundation::Data::_Representation::reserveCapacity(uVar15 + lVar7,_Var19);
  *(undefined **)(unaff_x22 + 0xa0) = puVar9;
  *(undefined **)(unaff_x22 + 0xa8) = puVar10;
  *(undefined **)(unaff_x22 + 0x88) = puVar18;
  plVar11 = plVar27;
  FUN_10003655c(plVar27,puVar9);
  UVar16.unknown = (undefined *)(*plVar11 + 0x20);
  uVar25 = *(undefined8 *)(*plVar11 + 0x10);
  _swift_bridgeObjectRetain_n(puVar18,2);
  Foundation::Data::_Representation::append
            (UVar16,(_Representation)((char)UVar16.unknown + (char)uVar25));
  FUN_100009f08(plVar27);
  _swift_bridgeObjectRelease(puVar18);
  puVar9 = 
  PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
  ;
  *(undefined **)(unaff_x22 + 200) = PTR___type_metadata_for_Foundation_Data_1006fd778;
  *(undefined **)(unaff_x22 + 0xd0) = puVar9;
  *(long *)(unaff_x22 + 0xb0) = lVar23;
  *(ulong *)(unaff_x22 + 0xb8) = uVar24;
  plVar11 = (long *)(unaff_x22 + 0xb0);
  FUN_10003655c();
  lVar7 = *plVar11;
  uVar15 = plVar11[1];
  uVar4 = (uint)(uVar15 >> 0x20);
  uVar21 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar21 == 0) {
      UVar16.unknown = (undefined *)(unaff_x22 + 0x148);
      *(char *)(unaff_x22 + 0x148) = (char)lVar7;
      *(char *)(unaff_x22 + 0x149) = (char)((ulong)lVar7 >> 8);
      *(char *)(unaff_x22 + 0x14a) = (char)((ulong)lVar7 >> 0x10);
      *(char *)(unaff_x22 + 0x14b) = (char)((ulong)lVar7 >> 0x18);
      *(char *)(unaff_x22 + 0x14c) = (char)((ulong)lVar7 >> 0x20);
      *(char *)(unaff_x22 + 0x14d) = (char)((ulong)lVar7 >> 0x28);
      *(char *)(unaff_x22 + 0x14e) = (char)((ulong)lVar7 >> 0x30);
      *(char *)(unaff_x22 + 0x14f) = (char)((ulong)lVar7 >> 0x38);
      *(char *)(unaff_x22 + 0x150) = (char)uVar15;
      *(char *)(unaff_x22 + 0x151) = (char)(uVar15 >> 8);
      *(char *)(unaff_x22 + 0x152) = (char)(uVar15 >> 0x10);
      *(char *)(unaff_x22 + 0x153) = (char)(uVar15 >> 0x18);
      *(char *)(unaff_x22 + 0x154) = (char)(uVar15 >> 0x20);
      *(char *)(unaff_x22 + 0x155) = (char)(uVar15 >> 0x28);
      _Var19.value = (char)UVar16.unknown + (char)(uVar15 >> 0x30);
      FUN_10008645c(lVar23,uVar24);
LAB_10025d5b0:
      Foundation::Data::_Representation::append(UVar16,_Var19);
    }
    else {
      if (lVar7 >> 0x20 < (long)(int)lVar7) {
                    /* WARNING: Does not return */
        pcVar26 = (code *)SoftwareBreakpoint(1,0x10025d688);
        (*pcVar26)();
      }
      FUN_10008645c(lVar23,uVar24);
      FUN_10008645c(lVar7,uVar15);
      FUN_10025dfa8((long)(int)lVar7,lVar7 >> 0x20,uVar15 & 0x3fffffffffffffff,&local_70);
      FUN_1000863a4(lVar7,uVar15);
    }
  }
  else {
    if (uVar21 != 2) {
      *(undefined8 *)(unaff_x22 + 0x15c) = 0;
      *(undefined8 *)(unaff_x22 + 0x156) = 0;
      FUN_10008645c(lVar23,uVar24);
      UVar16.unknown = (undefined *)(unaff_x22 + 0x156);
      _Var19.value = (char)unaff_x22 + 0x56;
      goto LAB_10025d5b0;
    }
    uVar25 = *(undefined8 *)(lVar7 + 0x10);
    uVar1 = *(undefined8 *)(lVar7 + 0x18);
    FUN_10008645c(lVar23,uVar24);
    _swift_retain(lVar7);
    _swift_retain(uVar15 & 0x3fffffffffffffff);
    FUN_10025dfa8(uVar25,uVar1,uVar15 & 0x3fffffffffffffff,&local_70);
    _swift_release(lVar7);
    _swift_release(uVar15 & 0x3fffffffffffffff);
  }
  FUN_100009f08((long *)(unaff_x22 + 0xb0));
  _swift_bridgeObjectRelease(puVar18);
  FUN_1000863a4(lVar23,uVar24);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_60) {
                    /* WARNING: Could not recover jumptable at 0x00010025d614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(local_70,puStack_68);
    return;
  }
LAB_10025d688:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

