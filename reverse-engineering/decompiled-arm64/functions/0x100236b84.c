// rea decompile_all
// name: FUN_100236b84
// address: 0x100236b84
// body: available
// range: 0x100236b84-0x100236cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100236b84(Date param_1,Date param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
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
  if (local_48[0] + 1 < (undefined *)0x2) {
    uVar2 = 0;
    FUN_100236cb4();
    puVar3 = &DAT_10076fa50;
    local_30 = uVar2;
    FUN_100002a04(&DAT_10076fa50,FUN_100236cb4,&TargetProtocolConformanceDescriptor_10062b1e8);
    local_28 = puVar3;
    FUN_10003c408(local_48);
    FUN_100236cec();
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
    *(undefined8 *)(unaff_x20 + 0x20) = 0xe700000000000000;
    *(char (*) [8])(unaff_x20 + 0x18) = (char  [8])0x64657269707865;
    *(undefined8 *)(unaff_x20 + 0x30) = 0;
    *(undefined8 *)(unaff_x20 + 0x28) = 0;
    *(undefined8 *)(unaff_x20 + 0x40) = 0;
    *(undefined8 *)(unaff_x20 + 0x38) = 0;
    *(undefined8 *)(unaff_x20 + 0x48) = 0;
    FUN_100235f2c(&local_70);
    FUN_100235f74(local_48);
    _swift_willThrow();
  }
  else if (local_48[0] != (undefined *)0x1) {
    FUN_10023623c(0);
    Swift::__diagnoseUnexpectedEnumCaseValue();
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100236cb4);
    (*pcVar1)();
  }
  return;
}

