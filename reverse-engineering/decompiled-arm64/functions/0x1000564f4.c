// rea decompile_all
// name: FUN_1000564f4
// address: 0x1000564f4
// body: available
// range: 0x1000564f4-0x10005663b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000564f4(void)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  ID self;
  long lVar5;
  long unaff_x20;
  long local_58;
  
  lVar5 = *(long *)(unaff_x20 + 0xd0);
  lVar2 = lVar5;
  _swift_retain();
  FUN_100187724();
  _swift_release(lVar5);
  puVar3 = &DAT_100614470;
  _swift_getKeyPath(&DAT_100614470);
  puVar4 = puVar3;
  local_58 = lVar2;
  FUN_100056644();
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  cVar1 = *(char *)(lVar2 + 0x20);
  _swift_release(lVar2);
  if (cVar1 == '\x01') {
    lVar2 = lVar5;
    _swift_retain();
    FUN_100187724();
    _swift_release(lVar5);
    puVar3 = &DAT_100614498;
    _swift_getKeyPath(&DAT_100614498);
    local_58 = lVar2;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook14SparkleManager::__observationRegistrar,&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    if (*(ID *)(lVar2 + 0x10) == 0) {
      self = 0;
    }
    else {
      self = _objc_msgSend(*(ID *)(lVar2 + 0x10),"updater");
    }
    _objc_msgSend(self,"checkForUpdatesInBackground");
    _swift_release(lVar2);
  }
  return;
}

