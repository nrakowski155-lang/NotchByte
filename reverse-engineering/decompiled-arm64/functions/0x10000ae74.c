// rea decompile_all
// name: FUN_10000ae74
// address: 0x10000ae74
// body: available
// range: 0x10000ae74-0x10000b13f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10000ae74(void)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  Hasher HVar6;
  ulong uVar7;
  ulong uVar8;
  _StringGuts _Var9;
  undefined1 *puVar10;
  _StringGuts _Var11;
  String SVar12;
  long local_b0 [10];
  
  HVar6.unknown = (undefined *)local_b0;
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  lVar2 = DAT_100782a78;
  puVar4 = &DAT_100611590;
  _swift_getKeyPath(&DAT_100611590);
  local_b0[0] = lVar2;
  puVar5 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(lVar2);
  Observation::ObservationRegistrar::_access(local_b0,puVar4,puVar5);
  _swift_release(puVar4);
  bVar1 = *(byte *)(lVar2 + 0x18);
  puVar4 = &DAT_1006115b8;
  _swift_getKeyPath(&DAT_1006115b8);
  local_b0[0] = lVar2;
  Observation::ObservationRegistrar::_access(local_b0,puVar4,puVar5);
  _swift_release(puVar4);
  puVar10 = *(undefined1 **)(lVar2 + 0x10);
  _swift_retain(lVar2);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release_n(lVar2,2);
  if ((bVar1 & 1) == 0) {
    _swift_release(puVar10);
    puVar10 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  if (*(long *)(puVar10 + 0x10) != 0) {
    Swift::Hasher::init(*(__int64 *)(puVar10 + 0x28));
    SVar12.bridgeObject = &DAT_e500000000000000;
    SVar12.str = (char *)0x616964656d;
    Swift::String::hash((Hasher)local_b0,SVar12);
    uVar7 = Swift::Hasher::_finalize(HVar6);
    uVar8 = -1L << ((ulong)(byte)puVar10[0x20] & 0x3f);
    uVar7 = uVar7 & (uVar8 ^ 0xffffffffffffffff);
    if ((*(ulong *)(puVar10 + (uVar7 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar7 & 0x3f) & 1) != 0)
    {
      do {
        bVar1 = *(byte *)(*(long *)(puVar10 + 0x30) + uVar7);
        if (bVar1 < 3) {
          if (bVar1 == 1) {
            _Var11.unknown = (undefined *)0xe400000000000000;
            _Var9.unknown = (undefined *)0x79617274;
          }
          else {
            if (bVar1 != 2) {
              _swift_bridgeObjectRelease(puVar10);
              bVar3 = true;
              puVar10 = &DAT_e500000000000000;
              goto LAB_10000b0e8;
            }
            _Var11.unknown = (undefined *)0xe800000000000000;
            _Var9.unknown = (undefined *)0x7261646e656c6163;
          }
        }
        else if (bVar1 == 3) {
          _Var11.unknown = (undefined *)0xef656c62616c6961;
          _Var9.unknown = (undefined *)0x7641657461647075;
        }
        else {
          _Var11.unknown = (undefined *)0xef65636976654468;
          if (bVar1 != 4) {
            _Var11.unknown = (undefined *)0x80000001005a1cd0;
          }
          _Var9.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar1 != 4) {
            _Var9.unknown = (undefined *)0xd000000000000011;
          }
        }
        bVar3 = Swift::_stringCompareWithSmolCheck(_Var9,_Var11,(_StringComparisonResult)0x6d);
        _swift_bridgeObjectRelease(_Var11.unknown);
        if ((bVar3) ||
           (uVar7 = uVar7 + 1 & ~uVar8,
           (*(ulong *)(puVar10 + (uVar7 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar7 & 0x3f) & 1) ==
           0)) goto LAB_10000b0e8;
      } while( true );
    }
  }
  bVar3 = false;
LAB_10000b0e8:
  _swift_bridgeObjectRelease(puVar10);
  return bVar3;
}

