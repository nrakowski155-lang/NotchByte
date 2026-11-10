// rea decompile_all
// name: FUN_10004ec40
// address: 0x10004ec40
// body: available
// range: 0x10004ec40-0x10004eeef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004ec40(byte param_1)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  void *aBlock;
  undefined *puVar6;
  long unaff_x20;
  undefined8 uVar7;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined1 local_70 [32];
  
  if (DAT_100759c40 != -1) {
    _swift_once(&DAT_100759c40,FUN_1001406e8);
  }
  uVar7 = DAT_100782c48;
  _swift_retain(DAT_100782c48);
  FUN_10049d5a4(&stack0xffffffffffffff60);
  _swift_release(uVar7);
  FUN_100014dc4(local_70);
  puVar3 = &DAT_100614330;
  _swift_getKeyPath(&DAT_100614330);
  puVar4 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff60,puVar3,puVar4);
  _swift_release(puVar3);
  if (*(byte *)(unaff_x20 + 0x10) != (param_1 & 1)) {
    if ((param_1 & 1) == 0) {
      if (DAT_100759bf8 != -1) {
        _swift_once(&DAT_100759bf8,FUN_10011f264);
      }
      lVar1 = DAT_100782c08;
      _swift_retain(DAT_100782c08);
      FUN_10011f444(CONCAT17(uStack_91,uStack_98),0xd000000000000018,0x80000001005a3320,
                    FUN_10004eef0,0);
      _swift_release(lVar1);
    }
    else {
      if (DAT_100759bf8 != -1) {
        _swift_once(&DAT_100759bf8,FUN_10011f264);
      }
      lVar1 = DAT_100782c08;
      uVar7 = *(undefined8 *)(DAT_100782c08 + 0x18);
      puVar3 = &DAT_1007071c0;
      _swift_allocObject(&DAT_1007071c0,0x28,7);
      *(long *)(puVar3 + 0x10) = lVar1;
      *(undefined8 *)(puVar3 + 0x18) = 0xd000000000000018;
      *(undefined8 *)(puVar3 + 0x20) = 0x80000001005a3320;
      puVar5 = &DAT_1007071e8;
      _swift_allocObject(&DAT_1007071e8,0x20,7);
      *(code **)(puVar5 + 0x10) = FUN_10003be28;
      *(undefined **)(puVar5 + 0x18) = puVar3;
      aBlock = __Block_copy(&stack0xffffffffffffff60);
      _swift_retain_n(lVar1,2);
      _swift_retain(puVar5);
      _swift_release(puVar5);
      _dispatch_sync(uVar7,aBlock);
      __Block_release(aBlock);
      puVar6 = puVar5;
      _swift_isEscapingClosureAtFileLocation(puVar5,"",0x4f,0x1b,0x1c,1);
      _swift_release(lVar1);
      _swift_release(puVar3);
      _swift_release(puVar5);
      if (((ulong)puVar6 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10004ee50);
        (*pcVar2)();
      }
    }
  }
  return;
}

