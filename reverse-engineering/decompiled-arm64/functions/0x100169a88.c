// rea decompile_all
// name: FUN_100169a88
// address: 0x100169a88
// body: available
// range: 0x100169a88-0x100169c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_100169a88(double param_1)

{
  byte bVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  _StringGuts _Var6;
  long lVar7;
  _StringGuts _Var8;
  long unaff_x20;
  undefined1 auStack_b0 [40];
  double local_88;
  long local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  
  if (param_1 == 0.0) {
    if ((*(byte *)(unaff_x20 + 0x39) & 1) != 0) {
      lVar7 = *(long *)(unaff_x20 + 0x68);
      lVar3 = lVar7;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(lVar7);
      puVar4 = &DAT_100622920;
      _swift_getKeyPath(&DAT_100622920);
      puVar5 = &DAT_10075e690;
      local_70 = lVar3;
      FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
      Observation::ObservationRegistrar::_access(&local_70,puVar4,puVar5);
      _swift_release(puVar4);
      bVar1 = *(byte *)(lVar3 + _TtC9NotchNook14NotchNookState::_mode);
      _swift_release(lVar3);
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          _swift_bridgeObjectRelease(0xe600000000000000);
          return 0.5;
        }
        _Var8.unknown = (undefined *)0xe400000000000000;
        _Var6.unknown = (undefined *)0x6b6f6f6e;
      }
      else if (bVar1 == 2) {
        _Var8.unknown = (undefined *)0xe400000000000000;
        _Var6.unknown = (undefined *)0x79617274;
      }
      else {
        _Var8.unknown = (undefined *)0xe800000000000000;
        _Var6.unknown = (undefined *)0x676e696767617264;
      }
      bVar2 = Swift::_stringCompareWithSmolCheck(_Var6,_Var8,(_StringComparisonResult)0x63);
      _swift_bridgeObjectRelease(_Var8.unknown);
      if (bVar2) {
        return 0.5;
      }
    }
    uStack_68 = *(undefined8 *)(unaff_x20 + 0xa0);
    local_70 = *(long *)(unaff_x20 + 0x98);
    uStack_58 = *(undefined8 *)(unaff_x20 + 0xb0);
    uStack_60 = *(undefined8 *)(unaff_x20 + 0xa8);
    local_50 = *(undefined8 *)(unaff_x20 + 0xb8);
    uStack_48 = (undefined7)*(undefined8 *)(unaff_x20 + 0xc0);
    uStack_39 = *(undefined8 *)(unaff_x20 + 0xcf);
    uStack_41 = (undefined1)*(undefined8 *)(unaff_x20 + 199);
    uStack_40 = (undefined7)((ulong)*(undefined8 *)(unaff_x20 + 199) >> 8);
    FUN_10002fe1c(&local_70,FUN_10002e95c);
    FUN_1001879c8(auStack_b0);
    FUN_10002fe1c(&local_70,FUN_10002e9c0);
  }
  else {
    if (DAT_100759cd8 != -1) {
      _swift_once(&DAT_100759cd8,FUN_100168aa8);
    }
    local_88 = param_1;
    if (param_1 <= DAT_100782cd8 * 0.66) {
      local_88 = DAT_100782cd8;
    }
  }
  return local_88;
}

