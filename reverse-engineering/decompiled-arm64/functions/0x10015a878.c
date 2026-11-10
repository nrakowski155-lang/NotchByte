// rea decompile_all
// name: FUN_10015a878
// address: 0x10015a878
// body: available
// range: 0x10015a878-0x10015ab07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015ab04 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10015a878(void)

{
  char *pcVar1;
  void *pvVar2;
  _StringGuts _Var3;
  char *pcVar4;
  void *in_x3;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  long unaff_x22;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String separator;
  
  lVar5 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar7 = *(char **)(unaff_x22 + 0x210);
  if (*pcVar7 == '\x01') {
    uVar6 = *(undefined8 *)(unaff_x22 + 0x298);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x250);
    lVar15 = *(long *)(unaff_x22 + 0x240);
    uVar9 = *(undefined8 *)(unaff_x22 + 0x238);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x228);
    lVar16 = *(long *)(unaff_x22 + 0x220);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x218);
    FUN_1000863a4(*(undefined8 *)(unaff_x22 + 0x270),*(undefined8 *)(unaff_x22 + 0x278));
    _swift_release(uVar6);
    FUN_10015b484(pcVar7);
    (**(code **)(lVar16 + 8))(uVar11,uVar13);
    (**(code **)(lVar15 + 8))(uVar8,uVar9);
    uVar6 = 3;
  }
  else {
    pcVar1 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var3.unknown = (undefined *)0x40;
    pcVar4 = (char *)0x7;
    _swift_allocObject();
    pcVar1[0x18] = '\x02';
    pcVar1[0x19] = '\0';
    pcVar1[0x1a] = '\0';
    pcVar1[0x1b] = '\0';
    pcVar1[0x1c] = '\0';
    pcVar1[0x1d] = '\0';
    pcVar1[0x1e] = '\0';
    pcVar1[0x1f] = '\0';
    pcVar1[0x10] = '\x01';
    pcVar1[0x11] = '\0';
    pcVar1[0x12] = '\0';
    pcVar1[0x13] = '\0';
    pcVar1[0x14] = '\0';
    pcVar1[0x15] = '\0';
    pcVar1[0x16] = '\0';
    pcVar1[0x17] = '\0';
    Swift::_StringGuts::grow(0x18,_Var3);
    _swift_bridgeObjectRelease(0xe000000000000000);
    pvVar2 = *(void **)(pcVar7 + 0x20);
    lVar15 = *(long *)(unaff_x22 + 0x210);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0xed0000726f727265;
      pcVar7 = (char *)0x206e776f6e6b6e55;
    }
    else {
      pcVar7 = *(char **)(lVar15 + 0x18);
    }
    uVar10 = *(undefined8 *)(unaff_x22 + 0x298);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x278);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x270);
    uVar11 = *(undefined8 *)(unaff_x22 + 0x250);
    lVar16 = *(long *)(unaff_x22 + 0x240);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x238);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x228);
    lVar14 = *(long *)(unaff_x22 + 0x220);
    uVar9 = *(undefined8 *)(unaff_x22 + 0x218);
    _swift_bridgeObjectRetain();
    SVar17.bridgeObject = pvVar2;
    SVar17.str = pcVar7;
    SVar19.bridgeObject = in_x3;
    SVar19.str = pcVar4;
    Swift::String::append(SVar17,SVar19);
    _swift_bridgeObjectRelease(pvVar2);
    *(undefined **)(pcVar1 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar1[0x20] = '\x16';
    pcVar1[0x21] = '\0';
    pcVar1[0x22] = '\0';
    pcVar1[0x23] = '\0';
    pcVar1[0x24] = '\0';
    pcVar1[0x25] = '\0';
    pcVar1[0x26] = '\0';
    pcVar1[0x27] = -0x30;
    pcVar1[0x28] = -0x10;
    pcVar1[0x29] = -0x80;
    pcVar1[0x2a] = 'Z';
    pcVar1[0x2b] = '\0';
    pcVar1[0x2c] = '\x01';
    pcVar1[0x2d] = '\0';
    pcVar1[0x2e] = '\0';
    pcVar1[0x2f] = -0x80;
    SVar18.bridgeObject = (void *)0x20;
    SVar18.str = pcVar1;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar18,separator);
    FUN_1000863a4(uVar12,uVar13);
    _swift_release(uVar10);
    _swift_bridgeObjectRelease(pcVar1);
    FUN_10015b484(lVar15);
    (**(code **)(lVar14 + 8))(uVar8,uVar9);
    (**(code **)(lVar16 + 8))(uVar11,uVar6);
    uVar6 = 0;
  }
  uVar8 = *(undefined8 *)(unaff_x22 + 0x248);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x210);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x250));
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar13);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar5) {
                    /* WARNING: Could not recover jumptable at 0x00010015ab00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(uVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

