// rea decompile_all
// name: FUN_10015a1e8
// address: 0x10015a1e8
// body: available
// range: 0x10015a1e8-0x10015a68f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015a688 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10015a68c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10015a1e8(void)

{
  NSData *pNVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined *puVar8;
  _StringGuts _Var9;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ID IVar16;
  long lVar17;
  long unaff_x22;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String separator;
  
  lVar11 = *(long *)PTR____stack_chk_guard_1006fe318;
  IVar16 = *(ID *)(unaff_x22 + 600);
  pNVar1 = Foundation::Data::_bridgeToObjectiveC((Data)*(undefined **)(unaff_x22 + 0x270));
  *(undefined8 *)(unaff_x22 + 0x1c8) = 0;
  IVar16 = _objc_msgSend(IVar16,"JSONObjectWithData:options:error:",pNVar1,0,unaff_x22 + 0x1c8);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x1c8);
  if (IVar16 == 0) {
    uVar12 = *(undefined8 *)(unaff_x22 + 0x278);
    uVar15 = *(undefined8 *)(unaff_x22 + 0x270);
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    FUN_1000863a4(uVar15,uVar12);
    _swift_errorRelease(uVar2);
LAB_10015a578:
    uVar15 = *(undefined8 *)(unaff_x22 + 0x250);
    lVar17 = *(long *)(unaff_x22 + 0x240);
    uVar2 = *(undefined8 *)(unaff_x22 + 0x238);
    (**(code **)(*(long *)(unaff_x22 + 0x220) + 8))
              (*(undefined8 *)(unaff_x22 + 0x228),*(undefined8 *)(unaff_x22 + 0x218));
    (**(code **)(lVar17 + 8))(uVar15,uVar2);
    uVar2 = 2;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar16);
    puVar3 = &DAT_100762a78;
    FUN_1000025c4(&DAT_100762a78);
    puVar8 = PTR___type_metadata_for_Any_1007028c8;
    uVar4 = unaff_x22 + 0x1d0;
    _swift_dynamicCast(uVar4,unaff_x22 + 0x160,PTR___type_metadata_for_Any_1007028c8 + 8,puVar3,6);
    if ((uVar4 & 1) == 0) {
LAB_10015a554:
      FUN_1000863a4(*(undefined8 *)(unaff_x22 + 0x270),*(undefined8 *)(unaff_x22 + 0x278));
      goto LAB_10015a578;
    }
    lVar17 = *(long *)(unaff_x22 + 0x1d0);
    if (*(long *)(lVar17 + 0x10) == 0) {
LAB_10015a34c:
      *(undefined8 *)(unaff_x22 + 0x188) = 0;
      *(undefined8 *)(unaff_x22 + 0x180) = 0;
      *(undefined8 *)(unaff_x22 + 0x198) = 0;
      *(undefined8 *)(unaff_x22 + 400) = 0;
    }
    else {
      _swift_bridgeObjectRetain(lVar17);
      lVar5 = 0x6e656b6f74;
      uVar4 = 0;
      FUN_10000e920(0x6e656b6f74);
      if ((uVar4 & 1) == 0) {
        _swift_bridgeObjectRelease(lVar17);
        goto LAB_10015a34c;
      }
      FUN_10000e624(*(long *)(lVar17 + 0x38) + lVar5 * 0x20,unaff_x22 + 0x180);
      _swift_bridgeObjectRelease(lVar17);
    }
    _swift_bridgeObjectRelease(lVar17);
    puVar3 = PTR___type_metadata_for_Swift_String_100701480;
    if (*(long *)(unaff_x22 + 0x198) == 0) {
      FUN_1000863a4(*(undefined8 *)(unaff_x22 + 0x270),*(undefined8 *)(unaff_x22 + 0x278));
      FUN_10000e5e4(unaff_x22 + 0x180);
      goto LAB_10015a578;
    }
    uVar4 = unaff_x22 + 0x1a0;
    _swift_dynamicCast(uVar4,unaff_x22 + 0x180,puVar8 + 8,
                       PTR___type_metadata_for_Swift_String_100701480,6);
    if ((uVar4 & 1) == 0) goto LAB_10015a554;
    lVar5 = *(long *)(unaff_x22 + 0x280);
    uVar2 = *(undefined8 *)(unaff_x22 + 0x1a8);
    *(undefined8 *)(unaff_x22 + 0x288) = *(undefined8 *)(unaff_x22 + 0x1a0);
    *(undefined8 *)(unaff_x22 + 0x290) = uVar2;
    FUN_100159094(unaff_x22 + 0xc0);
    FUN_100158f74(unaff_x22 + 0xe8);
    FUN_10025b248(0);
    _swift_allocObject();
    puVar8 = &DAT_10071ead8;
    lVar17 = unaff_x22 + 0xc0;
    FUN_100257444(lVar17,unaff_x22 + 0xe8,&DAT_10071ea30,&DAT_10071ead8,&PTR_PTR_10071e9a0,
                  &PTR_PTR_10071ea58);
    *(long *)(unaff_x22 + 0x298) = lVar17;
    puVar6 = (undefined1 *)0xd0000000000001c3;
    FUN_100262478(0xd0000000000001c3,0x80000001005a7f00);
    *(undefined1 **)(unaff_x22 + 0x2a0) = puVar6;
    if (lVar5 == 0) {
      *(undefined1 **)(unaff_x22 + 0x1e0) = puVar6;
      FUN_10026c4b0();
      *(undefined1 *)(unaff_x22 + 0x2b8) = *puVar6;
      FUN_100159094(unaff_x22 + 0x110);
      FUN_100158f74(unaff_x22 + 0x138);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar11) {
        _swift_task_switch(FUN_10015a690,lVar17,0);
        return;
      }
      goto LAB_10015a68c;
    }
    _swift_bridgeObjectRelease(uVar2);
    uVar21 = *(undefined8 *)(unaff_x22 + 0x298);
    uVar22 = *(undefined8 *)(unaff_x22 + 0x278);
    uVar18 = *(undefined8 *)(unaff_x22 + 0x270);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x250);
    lVar17 = *(long *)(unaff_x22 + 0x240);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x238);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x228);
    lVar19 = *(long *)(unaff_x22 + 0x220);
    uVar20 = *(undefined8 *)(unaff_x22 + 0x218);
    pcVar7 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var9.unknown = (undefined *)0x40;
    pcVar10 = (char *)0x7;
    _swift_allocObject();
    pcVar7[0x18] = '\x02';
    pcVar7[0x19] = '\0';
    pcVar7[0x1a] = '\0';
    pcVar7[0x1b] = '\0';
    pcVar7[0x1c] = '\0';
    pcVar7[0x1d] = '\0';
    pcVar7[0x1e] = '\0';
    pcVar7[0x1f] = '\0';
    pcVar7[0x10] = '\x01';
    pcVar7[0x11] = '\0';
    pcVar7[0x12] = '\0';
    pcVar7[0x13] = '\0';
    pcVar7[0x14] = '\0';
    pcVar7[0x15] = '\0';
    pcVar7[0x16] = '\0';
    pcVar7[0x17] = '\0';
    Swift::_StringGuts::grow(0x1a,_Var9);
    *(undefined8 *)(unaff_x22 + 0x1b0) = 0;
    *(undefined8 *)(unaff_x22 + 0x1b8) = 0xe000000000000000;
    SVar23.bridgeObject = (void *)0x80000001005a80d0;
    SVar23.str = (char *)0xd000000000000018;
    SVar25.bridgeObject = puVar8;
    SVar25.str = pcVar10;
    Swift::String::append(SVar23,SVar25);
    *(long *)(unaff_x22 + 0x1d8) = lVar5;
    puVar8 = &DAT_10075ee38;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (unaff_x22 + 0x1d8,unaff_x22 + 0x1b0,puVar8,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    uVar2 = *(undefined8 *)(unaff_x22 + 0x1b0);
    uVar15 = *(undefined8 *)(unaff_x22 + 0x1b8);
    *(undefined **)(pcVar7 + 0x38) = puVar3;
    *(undefined8 *)(pcVar7 + 0x20) = uVar2;
    *(undefined8 *)(pcVar7 + 0x28) = uVar15;
    SVar24.bridgeObject = (void *)0x20;
    SVar24.str = pcVar7;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar24,separator);
    FUN_1000863a4(uVar18,uVar22);
    _swift_release(uVar21);
    _swift_bridgeObjectRelease(pcVar7);
    _swift_errorRelease(lVar5);
    (**(code **)(lVar19 + 8))(uVar13,uVar20);
    (**(code **)(lVar17 + 8))(uVar14,uVar12);
    uVar2 = 0;
  }
  uVar15 = *(undefined8 *)(unaff_x22 + 0x248);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar14 = *(undefined8 *)(unaff_x22 + 0x210);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x250));
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar14);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar11) {
                    /* WARNING: Could not recover jumptable at 0x00010015a620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(uVar2);
    return;
  }
LAB_10015a68c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

