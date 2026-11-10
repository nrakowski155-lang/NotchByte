// rea decompile_all
// name: FUN_100147228
// address: 0x100147228
// body: available
// range: 0x100147228-0x100147613 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100147558 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100147228(long *param_1,long *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined *puVar4;
  Hasher HVar5;
  ulong uVar6;
  _StringGuts _Var7;
  TaskPriority TVar8;
  MainActor *pMVar9;
  undefined8 *puVar10;
  long extraout_x8;
  ulong uVar11;
  _StringGuts _Var12;
  long lVar13;
  long lVar14;
  String SVar15;
  String SVar16;
  undefined1 *local_b0;
  undefined1 auStack_a8 [72];
  
  puVar4 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  local_b0 = auStack_a8 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar14 = *param_1;
  lVar13 = *param_2;
  if (*(long *)(lVar14 + 0x10) != 0) {
    Swift::Hasher::init(*(__int64 *)(lVar14 + 0x28));
    HVar5.unknown = auStack_a8;
    SVar15.bridgeObject = (void *)0xe800000000000000;
    SVar15.str = (char *)0x7261646e656c6163;
    Swift::String::hash(HVar5,SVar15);
    uVar6 = Swift::Hasher::_finalize(HVar5);
    uVar11 = -1L << ((ulong)*(byte *)(lVar14 + 0x20) & 0x3f);
    uVar6 = uVar6 & (uVar11 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar14 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        bVar1 = *(byte *)(*(long *)(lVar14 + 0x30) + uVar6);
        if (bVar1 < 3) {
          if (bVar1 == 0) {
            _Var7.unknown = (undefined *)0x616964656d;
            _Var12.unknown = &DAT_e500000000000000;
          }
          else {
            if (bVar1 != 1) {
              _swift_bridgeObjectRelease(0xe800000000000000);
              return;
            }
            _Var7.unknown = (undefined *)0x79617274;
            _Var12.unknown = (undefined *)0xe400000000000000;
          }
        }
        else if (bVar1 == 3) {
          _Var7.unknown = (undefined *)0x7641657461647075;
          _Var12.unknown = (undefined *)0xef656c62616c6961;
        }
        else {
          _Var7.unknown = (undefined *)0x746f6f7465756c62;
          _Var12.unknown = (undefined *)0xef65636976654468;
          if (bVar1 != 4) {
            _Var7.unknown = (undefined *)0xd000000000000011;
            _Var12.unknown = (undefined *)0x80000001005a1cd0;
          }
        }
        bVar3 = Swift::_stringCompareWithSmolCheck(_Var7,_Var12,(_StringComparisonResult)0x63);
        _swift_bridgeObjectRelease(_Var12.unknown);
        if (bVar3) {
          return;
        }
        uVar6 = uVar6 + 1 & ~uVar11;
      } while ((*(ulong *)(lVar14 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1)
               != 0);
    }
  }
  if (*(long *)(lVar13 + 0x10) != 0) {
    Swift::Hasher::init(*(__int64 *)(lVar13 + 0x28));
    HVar5.unknown = auStack_a8;
    SVar16.bridgeObject = (void *)0xe800000000000000;
    SVar16.str = (char *)0x7261646e656c6163;
    Swift::String::hash(HVar5,SVar16);
    uVar6 = Swift::Hasher::_finalize(HVar5);
    uVar11 = -1L << ((ulong)*(byte *)(lVar13 + 0x20) & 0x3f);
    uVar6 = uVar6 & (uVar11 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar13 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        bVar1 = *(byte *)(*(long *)(lVar13 + 0x30) + uVar6);
        if (bVar1 < 3) {
          if (bVar1 == 0) {
            _Var7.unknown = (undefined *)0x616964656d;
            _Var12.unknown = &DAT_e500000000000000;
          }
          else {
            if (bVar1 != 1) {
              _swift_bridgeObjectRelease(0xe800000000000000);
              goto LAB_100147564;
            }
            _Var7.unknown = (undefined *)0x79617274;
            _Var12.unknown = (undefined *)0xe400000000000000;
          }
        }
        else if (bVar1 == 3) {
          _Var7.unknown = (undefined *)0x7641657461647075;
          _Var12.unknown = (undefined *)0xef656c62616c6961;
        }
        else {
          _Var7.unknown = (undefined *)0x746f6f7465756c62;
          _Var12.unknown = (undefined *)0xef65636976654468;
          if (bVar1 != 4) {
            _Var7.unknown = (undefined *)0xd000000000000011;
            _Var12.unknown = (undefined *)0x80000001005a1cd0;
          }
        }
        bVar3 = Swift::_stringCompareWithSmolCheck(_Var7,_Var12,(_StringComparisonResult)0x63);
        _swift_bridgeObjectRelease(_Var12.unknown);
        if (bVar3) {
LAB_100147564:
          TVar8 = Swift::TaskPriority::typeMetadataAccessor();
          puVar2 = local_b0;
          (**(code **)(*(long *)(TVar8.unknown + -8) + 0x38))(local_b0,1,1,TVar8.unknown);
          pMVar9 = Swift::MainActor::typeMetadataAccessor();
          puVar4 = PTR_typeMetadataAccessor_100702f18;
          pMVar9 = Swift::MainActor::get_shared(pMVar9,pMVar9);
          puVar10 = &DAT_10075e678;
          FUN_100002a04(&DAT_10075e678,puVar4,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
          puVar4 = &DAT_100712a78;
          _swift_allocObject(&DAT_100712a78,0x20,7);
          *(MainActor **)(puVar4 + 0x10) = pMVar9;
          *(undefined8 **)(puVar4 + 0x18) = puVar10;
          FUN_1001abb00(puVar2,&DAT_1007692a8,puVar4);
          _swift_release();
          return;
        }
        uVar6 = uVar6 + 1 & ~uVar11;
      } while ((*(ulong *)(lVar13 + 0x38 + (uVar6 >> 3 & 0xffffffffffffff8)) >> (uVar6 & 0x3f) & 1)
               != 0);
    }
  }
  return;
}

