// rea decompile_all
// name: FUN_10015abe4
// address: 0x10015abe4
// body: available
// range: 0x10015abe4-0x10015adcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10015adcc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10015abe4(void)

{
  char *pcVar1;
  undefined *puVar2;
  _StringGuts _Var3;
  char *pcVar4;
  void *in_x3;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long unaff_x22;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String separator;
  
  lVar5 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar12 = *(undefined8 *)(unaff_x22 + 0x2b0);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x298);
  uVar16 = *(undefined8 *)(unaff_x22 + 0x278);
  uVar17 = *(undefined8 *)(unaff_x22 + 0x270);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x250);
  lVar6 = *(long *)(unaff_x22 + 0x240);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x238);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x228);
  lVar11 = *(long *)(unaff_x22 + 0x220);
  uVar14 = *(undefined8 *)(unaff_x22 + 0x218);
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
  Swift::_StringGuts::grow(0x1a,_Var3);
  *(undefined8 *)(unaff_x22 + 0x1b0) = 0;
  *(undefined8 *)(unaff_x22 + 0x1b8) = 0xe000000000000000;
  SVar18.bridgeObject = (void *)0x80000001005a80d0;
  SVar18.str = (char *)0xd000000000000018;
  SVar20.bridgeObject = in_x3;
  SVar20.str = pcVar4;
  Swift::String::append(SVar18,SVar20);
  *(undefined8 *)(unaff_x22 + 0x1d8) = uVar12;
  puVar2 = &DAT_10075ee38;
  FUN_1000025c4(&DAT_10075ee38);
  Swift::__print_unlocked
            (unaff_x22 + 0x1d8,unaff_x22 + 0x1b0,puVar2,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  uVar9 = *(undefined8 *)(unaff_x22 + 0x1b0);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x1b8);
  *(undefined **)(pcVar1 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(pcVar1 + 0x20) = uVar9;
  *(undefined8 *)(pcVar1 + 0x28) = uVar10;
  SVar19.bridgeObject = (void *)0x20;
  SVar19.str = pcVar1;
  separator.bridgeObject = (void *)0xa;
  separator.str = (char *)0xe100000000000000;
  Swift::_print(SVar19,separator);
  FUN_1000863a4(uVar17,uVar16);
  _swift_release(uVar15);
  _swift_bridgeObjectRelease(pcVar1);
  _swift_errorRelease(uVar12);
  (**(code **)(lVar11 + 8))(uVar13,uVar14);
  (**(code **)(lVar6 + 8))(uVar8,uVar7);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x248);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar7 = *(undefined8 *)(unaff_x22 + 0x228);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x210);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x250));
  _swift_task_dealloc(uVar10);
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar7);
  _swift_task_dealloc(uVar8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar5) {
                    /* WARNING: Could not recover jumptable at 0x00010015adc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

