// rea decompile_all
// name: FUN_1000dfef8
// address: 0x1000dfef8
// body: available
// range: 0x1000dfef8-0x1000dffcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000dfef8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  Hasher HVar3;
  Hasher HVar4;
  long unaff_x20;
  
  Swift::Hasher::init(0);
  puVar1 = &DAT_10061b278;
  _swift_getKeyPath();
  puVar2 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  HVar4.unknown = puVar1;
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar1,puVar2);
  _swift_release(puVar1);
  if (*(char *)((undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_inode) + 1) == '\x01') {
    HVar3.unknown = (undefined *)0x0;
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    HVar3.unknown = *(undefined **)(unaff_x20 + _TtC9NotchNook8TrayFile::_inode);
    Swift::Hasher::_combine(1,HVar4);
    Swift::Hasher::_combine((__uint64)HVar3.unknown,HVar4);
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}

