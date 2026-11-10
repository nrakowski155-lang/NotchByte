// rea decompile_all
// name: FUN_100154620
// address: 0x100154620
// body: available
// range: 0x100154620-0x1001547cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100154620(void)

{
  undefined8 uVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  _StringGuts _Var7;
  long unaff_x20;
  long lVar8;
  _StringGuts _Var9;
  long lVar10;
  long local_38;
  
  lVar8 = *(long *)(unaff_x20 + 0x18);
  lVar10 = lVar8;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar8);
  puVar5 = &DAT_100621748;
  _swift_getKeyPath(&DAT_100621748);
  puVar6 = &DAT_10075e690;
  local_38 = lVar10;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_38,puVar5,puVar6);
  _swift_release(puVar5);
  bVar3 = *(byte *)(lVar10 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar10);
  if (bVar3 < 2) {
    if (bVar3 == 0) {
      _Var7.unknown = (undefined *)0x6465736f6c63;
      _Var9.unknown = (undefined *)0xe600000000000000;
      goto LAB_10015471c;
    }
    _swift_bridgeObjectRelease(0xe400000000000000);
  }
  else {
    if (bVar3 == 2) {
      _Var9.unknown = (undefined *)0xe400000000000000;
      _Var7.unknown = (undefined *)0x79617274;
    }
    else {
      _Var7.unknown = (undefined *)0x676e696767617264;
      _Var9.unknown = (undefined *)0xe800000000000000;
    }
LAB_10015471c:
    bVar4 = Swift::_stringCompareWithSmolCheck(_Var7,_Var9,(_StringComparisonResult)0x6e);
    _swift_bridgeObjectRelease(_Var9.unknown);
    if (!bVar4) {
      lVar10 = *(long *)(unaff_x20 + 0x60);
      uVar1 = *(undefined8 *)(unaff_x20 + 0x68);
      uVar2 = *(undefined1 *)(unaff_x20 + 0x70);
      FUN_100065498(lVar10,uVar1,uVar2);
      lVar8 = lVar10;
      FUN_100189b80(lVar10,uVar1,uVar2);
      FUN_1000654b4(lVar10,uVar1,uVar2);
      goto LAB_1001547b4;
    }
  }
  lVar10 = *(long *)(unaff_x20 + 0x78);
  uVar2 = *(undefined1 *)(unaff_x20 + 0x80);
  FUN_10000a1a8(lVar10,uVar2);
  lVar8 = lVar10;
  FUN_100189988(lVar10,uVar2);
  FUN_10000a20c(lVar10,uVar2);
LAB_1001547b4:
  return lVar8 < 9;
}

