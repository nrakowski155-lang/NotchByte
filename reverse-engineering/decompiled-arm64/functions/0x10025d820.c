// rea decompile_all
// name: FUN_10025d820
// address: 0x10025d820
// body: available
// range: 0x10025d820-0x10025dccb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025d820(undefined8 param_1)

{
  UnsafeRawBufferPointer UVar1;
  undefined8 uVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  Data DVar10;
  Data DVar11;
  undefined8 uVar12;
  Data DVar13;
  undefined8 uVar14;
  long *plVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 uVar20;
  long unaff_x22;
  long *plVar21;
  code *pcVar22;
  long lVar23;
  Character CVar24;
  
  puVar17 = (undefined8 *)(unaff_x22 + 0xd8);
  *(undefined8 *)(unaff_x22 + 0xe0) = *(undefined8 *)(unaff_x22 + 0x130);
  *puVar17 = *(undefined8 *)(unaff_x22 + 0x128);
  lVar19 = *(long *)(unaff_x22 + 0x138);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x110);
  lVar3 = *(long *)(unaff_x22 + 0x118);
  pcVar22 = *(code **)(lVar3 + 0x10);
  FUN_100243bec();
  (*pcVar22)(puVar17,PTR___type_metadata_for_Foundation_Data_1006fd778,param_1,uVar2,lVar3);
  if (lVar19 != 0) {
    FUN_1000863a4(*(undefined8 *)(unaff_x22 + 0x128),*(undefined8 *)(unaff_x22 + 0x130));
                    /* WARNING: Could not recover jumptable at 0x00010025d8b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))();
    return;
  }
  puVar5 = &DAT_100770150;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar5 + 0x18) = 2;
  *(undefined8 *)(puVar5 + 0x10) = 1;
  bVar4 = Swift::_stringCompareWithSmolCheck
                    ((_StringGuts)0x2e,(_StringGuts)0xe100000000000000,(_StringComparisonResult)0xd)
  ;
  if (bVar4) {
    uVar6 = 10;
  }
  else {
    CVar24.bridgeObject = (void *)0xe100000000000000;
    CVar24.str = (char *)0x2e;
    bVar4 = Swift::Character::get__isSingleScalar(CVar24);
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x10025dcbc);
      (*pcVar22)();
    }
    uVar6 = 0;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar6 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x10025dcc8);
      (*pcVar22)();
    }
    if ((uVar6 & 0xffffff80) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x10025dcc0);
      (*pcVar22)();
    }
    uVar6 = 0x2e;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar6 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x10025dccc);
      (*pcVar22)();
    }
    if ((uVar6 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
      pcVar22 = (code *)SoftwareBreakpoint(1,0x10025dcc4);
      (*pcVar22)();
    }
  }
  plVar21 = (long *)(unaff_x22 + 0x10);
  plVar15 = (long *)(unaff_x22 + 0x38);
  plVar16 = (long *)(unaff_x22 + 0x60);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x128);
  lVar3 = *(long *)(unaff_x22 + 0x130);
  puVar5[0x20] = (char)uVar6;
  puVar7 = &DAT_100770158;
  FUN_1001be828();
  *(undefined **)(unaff_x22 + 0x28) = puVar7;
  puVar8 = puVar7;
  FUN_10023d974();
  *(undefined **)(unaff_x22 + 0x30) = puVar8;
  *(undefined **)(unaff_x22 + 0x10) = puVar5;
  plVar9 = plVar21;
  FUN_10003655c(plVar21,puVar7);
  UVar1.unknown = (undefined *)(*plVar9 + 0x20);
  uVar20 = *(undefined8 *)(*plVar9 + 0x10);
  _swift_bridgeObjectRetain(puVar5);
  FUN_10008645c(uVar2,lVar3);
  Foundation::Data::_Representation::append
            (UVar1,(_Representation)((char)UVar1.unknown + (char)uVar20));
  FUN_100009f08(plVar21);
  _swift_bridgeObjectRelease(puVar5);
  puVar18 = puVar17 + 4;
  thunk_FUN_10026ca0c(puVar18,puVar17[2]);
  *(undefined **)(unaff_x22 + 0x50) = puVar7;
  *(undefined **)(unaff_x22 + 0x58) = puVar8;
  *(undefined8 **)(unaff_x22 + 0x38) = puVar18;
  plVar9 = plVar15;
  FUN_10003655c(plVar15,puVar7);
  DVar10.unknown = (undefined *)(*plVar9 + 0x20);
  lVar19 = *(long *)(*plVar9 + 0x10);
  _swift_bridgeObjectRetain(puVar18);
  puVar5 = DVar10.unknown + lVar19;
  FUN_100243398(DVar10.unknown,puVar5);
  FUN_100009f08(plVar15);
  _swift_release(puVar18);
  DVar13.unknown = DVar10.unknown;
  DVar11 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar10);
  FUN_1000863a4(DVar10.unknown,puVar5);
  FUN_10026b364();
  DVar10 = DVar11;
  FUN_100242a50(DVar11.unknown,DVar13.unknown);
  FUN_1000863a4(DVar11.unknown,DVar13.unknown);
  _swift_bridgeObjectRelease(puVar17);
  *(undefined **)(unaff_x22 + 0x78) = puVar7;
  *(undefined **)(unaff_x22 + 0x80) = puVar8;
  *(undefined **)(unaff_x22 + 0x60) = DVar10.unknown;
  plVar9 = plVar16;
  FUN_10003655c(plVar16,puVar7);
  UVar1.unknown = (undefined *)(*plVar9 + 0x20);
  uVar20 = *(undefined8 *)(*plVar9 + 0x10);
  _swift_bridgeObjectRetain(DVar10.unknown);
  FUN_10008645c(uVar2,lVar3);
  Foundation::Data::_Representation::append
            (UVar1,(_Representation)((char)UVar1.unknown + (char)uVar20));
  FUN_100009f08(plVar16);
  _swift_bridgeObjectRelease(DVar10.unknown);
  FUN_1000863a4(uVar2,lVar3);
  FUN_10008645c(uVar2,lVar3);
  uVar20 = uVar2;
  lVar19 = lVar3;
  FUN_10025dd5c(uVar2,lVar3,FUN_10025e0e4,0);
  if (lVar19 == 0) {
    puVar18 = (undefined8 *)(unaff_x22 + 0xb0);
    *(undefined8 *)(unaff_x22 + 0xe8) = uVar2;
    *(long *)(unaff_x22 + 0xf0) = lVar3;
    FUN_10008645c(uVar2,lVar3);
    puVar5 = &DAT_100770138;
    FUN_1001be828(&DAT_100770138);
    puVar17 = puVar18;
    _swift_dynamicCast(puVar18,unaff_x22 + 0xe8,PTR___type_metadata_for_Foundation_Data_1006fd778,
                       puVar5,6);
    if (((ulong)puVar17 & 1) == 0) {
      *(undefined8 *)(unaff_x22 + 0xd0) = 0;
      *(undefined8 *)(unaff_x22 + 0xb8) = 0;
      *puVar18 = 0;
      *(undefined8 *)(unaff_x22 + 200) = 0;
      *(undefined8 *)(unaff_x22 + 0xc0) = 0;
      FUN_10023d8f4(puVar18);
    }
    else {
      lVar23 = unaff_x22 + 0x88;
      FUN_10009c110(puVar18,lVar23);
      FUN_10003655c(lVar23,*(undefined8 *)(unaff_x22 + 0xa0));
      bVar4 = Swift::_HasContiguousBytes::get__providesContiguousBytesNoCopy();
      if (bVar4) {
        uVar12 = *(undefined8 *)(unaff_x22 + 0x128);
        uVar14 = *(undefined8 *)(unaff_x22 + 0x130);
        FUN_10003655c(lVar23,*(undefined8 *)(unaff_x22 + 0xa0));
        Swift::_HasContiguousBytes::_withUnsafeBytes();
        FUN_1000863a4(uVar2,lVar3);
        uVar20 = *(undefined8 *)(unaff_x22 + 0xf8);
        lVar19 = *(long *)(unaff_x22 + 0x100);
        FUN_100009f08(lVar23);
        FUN_1000863a4(uVar2,lVar3);
        goto LAB_10025dc7c;
      }
      FUN_100009f08(lVar23);
    }
    uVar12 = *(undefined8 *)(unaff_x22 + 0x128);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x130);
    uVar20 = uVar2;
    lVar19 = lVar3;
    FUN_10025dce8(uVar2,lVar3);
  }
  else {
    uVar12 = *(undefined8 *)(unaff_x22 + 0x128);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x130);
  }
  FUN_1000863a4(uVar2,lVar3);
  FUN_1000863a4(uVar2,lVar3);
LAB_10025dc7c:
  FUN_1000863a4(uVar12,uVar14);
                    /* WARNING: Could not recover jumptable at 0x00010025dcac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(uVar20,lVar19);
  return;
}

