// rea decompile_all
// name: FUN_1000e01a4
// address: 0x1000e01a4
// body: available
// range: 0x1000e01a4-0x1000e02ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_1000e01a4(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long local_68;
  
  puVar5 = &DAT_10061b278;
  puVar3 = puVar5;
  _swift_getKeyPath(&DAT_10061b278);
  puVar4 = &DAT_10075e310;
  local_68 = param_1;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&local_68,puVar3,puVar4);
  _swift_release(puVar3);
  lVar6 = *(long *)(param_1 + _TtC9NotchNook8TrayFile::_inode);
  bVar1 = *(byte *)((long *)(param_1 + _TtC9NotchNook8TrayFile::_inode) + 1);
  _swift_getKeyPath(&DAT_10061b278);
  local_68 = param_2;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook8TrayFile::__observationRegistrar,&local_68,puVar5,puVar4);
  _swift_release(puVar5);
  bVar2 = *(byte *)((long *)(param_2 + _TtC9NotchNook8TrayFile::_inode) + 1);
  if ((bVar1 & 1) == 0) {
    bVar2 = lVar6 == *(long *)(param_2 + _TtC9NotchNook8TrayFile::_inode) & (bVar2 ^ 0xff);
  }
  return bVar2;
}

