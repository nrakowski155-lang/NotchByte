// rea decompile_all
// name: FUN_1001b22ec
// address: 0x1001b22ec
// body: available
// range: 0x1001b22ec-0x1001b247b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b23c8 to 0x1001b2b00 FUN_1001b2b00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001b2428 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001b2478 to 0x1001b2900 FUN_1001b2900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b22ec(undefined8 *param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined *puVar5;
  long unaff_x22;
  long lVar6;
  
  if (*(long *)(unaff_x22 + 0x50) != 3) {
    FUN_1000c47a4();
    puVar5 = &DAT_100713188;
    _swift_allocError(&DAT_100713188,param_1,0,0);
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0x41;
    _swift_willThrow();
    *(undefined **)(unaff_x22 + 0x90) = puVar5;
    _swift_task_switch(FUN_1001b27dc,0,0);
    return;
  }
  lVar6 = *(long *)(unaff_x22 + 0x40);
  puVar5 = &DAT_100625168;
  _swift_getKeyPath(&DAT_100625168);
  uVar2 = _TtC9NotchNook15CalendarManager::__observationRegistrar;
  *(long *)(unaff_x22 + 0x28) = lVar6;
  *(undefined8 *)(unaff_x22 + 0x58) = uVar2;
  puVar3 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  *(undefined8 **)(unaff_x22 + 0x60) = puVar3;
  Observation::ObservationRegistrar::_access((long *)(unaff_x22 + 0x28),puVar5,puVar3);
  _swift_release(puVar5);
  puVar5 = *(undefined **)(lVar6 + 0x28);
  if ((ulong)puVar5 >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)puVar5 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar5 & 0xffffffffffffff8);
    if ((long)puVar5 < 0) {
      _Var1.unknown = puVar5;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar6 != 0) {
    plVar4 = (long *)(ulong)DAT_10076bce4;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x68) = plVar4;
    *plVar4 = unaff_x22;
    plVar4[1] = (long)FUN_1001b247c;
    FUN_1001b2b00();
    return;
  }
  plVar4 = (long *)(ulong)DAT_10076bcdc;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x88) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_1001b2790;
  FUN_1001b2900();
  return;
}

