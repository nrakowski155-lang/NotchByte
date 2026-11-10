// rea decompile_all
// name: FUN_10023a7ec
// address: 0x10023a7ec
// body: available
// range: 0x10023a7ec-0x10023a917 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023a7ec(Date param_1,Date param_2)

{
  char *pcVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined1 *unaff_x20;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined *local_48 [3];
  undefined8 local_30;
  undefined *local_28;
  
  local_48[0] = (undefined *)Foundation::Date::compare(param_1,param_2);
  if ((undefined *)0x1 < local_48[0] + 1) {
    if (local_48[0] != (undefined *)0x1) {
      FUN_10023623c(0);
      Swift::__diagnoseUnexpectedEnumCaseValue();
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10023a918);
      (*pcVar2)();
    }
    uVar3 = 0;
    FUN_10023a918();
    puVar4 = &DAT_10076ff38;
    local_30 = uVar3;
    FUN_100002a04(&DAT_10076ff38,FUN_10023a918,&TargetProtocolConformanceDescriptor_10062bb6c);
    local_28 = puVar4;
    FUN_10003c408(local_48);
    FUN_10023a950();
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,unaff_x20,0,0);
    FUN_100236d30(local_48,unaff_x20 + 0x50);
    local_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    *unaff_x20 = 0;
    *(undefined8 *)(unaff_x20 + 8) = 0;
    *(undefined8 *)(unaff_x20 + 0x10) = 0;
    *(undefined8 *)(unaff_x20 + 0x90) = 0;
    *(undefined8 *)(unaff_x20 + 0x88) = 0;
    *(undefined8 *)(unaff_x20 + 0x98) = 0;
    *(undefined8 *)(unaff_x20 + 0x80) = 0;
    *(undefined8 *)(unaff_x20 + 0x78) = 0;
    pcVar1 = unaff_x20 + 0x18;
    *(undefined8 *)(unaff_x20 + 0x20) = 0xe800000000000000;
    pcVar1[0] = 't';
    pcVar1[1] = 'o';
    pcVar1[2] = 'o';
    pcVar1[3] = ' ';
    pcVar1[4] = 's';
    pcVar1[5] = 'o';
    pcVar1[6] = 'o';
    pcVar1[7] = 'n';
    *(undefined8 *)(unaff_x20 + 0x30) = 0;
    *(undefined8 *)(unaff_x20 + 0x28) = 0;
    *(undefined8 *)(unaff_x20 + 0x40) = 0;
    *(undefined8 *)(unaff_x20 + 0x38) = 0;
    *(undefined8 *)(unaff_x20 + 0x48) = 0;
    FUN_100235f2c(&local_70);
    FUN_100235f74(local_48);
    _swift_willThrow();
  }
  return;
}

