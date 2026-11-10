// rea decompile_all
// name: FUN_1000dfff0
// address: 0x1000dfff0
// body: available
// range: 0x1000dfff0-0x1000e00b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000dfff0(void)

{
  __uint64 *p_Var1;
  undefined *puVar2;
  undefined *puVar3;
  Hasher HVar4;
  long *unaff_x20;
  __uint64 _Var5;
  long lVar6;
  long local_38;
  
  lVar6 = *unaff_x20;
  puVar2 = &DAT_10061b278;
  _swift_getKeyPath();
  puVar3 = &DAT_10075e310;
  local_38 = lVar6;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  HVar4.unknown = puVar2;
  Observation::ObservationRegistrar::_access(&local_38,puVar2,puVar3);
  _swift_release(puVar2);
  p_Var1 = (__uint64 *)(lVar6 + _TtC9NotchNook8TrayFile::_inode);
  if ((char)p_Var1[1] == '\x01') {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    _Var5 = *p_Var1;
    Swift::Hasher::_combine(1,HVar4);
    Swift::Hasher::_combine(_Var5,HVar4);
  }
  return;
}

