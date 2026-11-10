// rea decompile_all
// name: FUN_1000807dc
// address: 0x1000807dc
// body: available
// range: 0x1000807dc-0x100080953 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000807dc(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  ObservationRegistrar OVar4;
  long unaff_x20;
  AnyCancellable *this;
  long lVar5;
  long lVar6;
  long lVar7;
  
  puVar2 = &DAT_1006161c8;
  _swift_getKeyPath(&DAT_1006161c8);
  lVar1 = _TtC9NotchNook14SparkleManager::__observationRegistrar;
  puVar3 = puVar2;
  FUN_100056644();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar2,puVar3);
  _swift_release(puVar2);
  _swift_beginAccess(unaff_x20 + 0x18,&stack0xffffffffffffffa8,0,0);
  lVar5 = *(long *)(unaff_x20 + 0x18);
  lVar6 = *(long *)(lVar5 + 0x10);
  if (lVar6 != 0) {
    _swift_bridgeObjectRetain(lVar5);
    lVar7 = 0x20;
    do {
      this = *(AnyCancellable **)(lVar5 + lVar7);
      if (this != (AnyCancellable *)0x0) {
        _swift_retain(this);
        Combine::AnyCancellable::cancel(this);
        _swift_release(this);
      }
      lVar7 = lVar7 + 8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    _swift_bridgeObjectRelease(lVar5);
  }
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x20 + 0x18));
  FUN_100009a38(unaff_x20 + _TtC9NotchNook14SparkleManager::_feedURL,&DAT_100765be0);
  _swift_bridgeObjectRelease
            (*(undefined8 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__httpHeaders));
  FUN_100009a38(unaff_x20 + _TtC9NotchNook14SparkleManager::__lastUpdateCheckDate,&DAT_10075f908);
  _swift_bridgeObjectRelease
            (*(undefined8 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__systemProfileArray));
  _swift_bridgeObjectRelease
            (*(undefined8 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__userAgentString + 8));
  OVar4 = Observation::ObservationRegistrar::typeMetadataAccessor();
  (**(code **)(*(long *)(OVar4.unknown + -8) + 8))(unaff_x20 + lVar1,OVar4.unknown);
  return;
}

