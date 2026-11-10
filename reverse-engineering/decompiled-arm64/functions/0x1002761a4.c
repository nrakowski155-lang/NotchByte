// rea decompile_all
// name: FUN_1002761a4
// address: 0x1002761a4
// body: available
// range: 0x1002761a4-0x1002765db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100276428 to 0x100275788 FUN_100275788 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100276444) */
/* WARNING: Removing unreachable block (ram,0x00010027642c) */

void FUN_1002761a4(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined *puVar5;
  bool bVar6;
  _StringGuts _Var7;
  code *pcVar8;
  long *plVar9;
  undefined8 *puVar10;
  _StringGuts _Var11;
  _StringGuts _Var12;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  char *pcVar18;
  undefined8 uVar19;
  long unaff_x22;
  void *pvVar20;
  undefined8 uVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar16 = *(long *)(unaff_x22 + 0x70);
  lVar17 = *(long *)(lVar16 + 0x10);
  if (lVar17 != 0) {
    lVar14 = *(long *)(unaff_x22 + 0xa0);
    pcVar13 = (code *)0x0;
    FUN_100250ae0(0,lVar17);
    puVar10 = (undefined8 *)(lVar16 + 0x28);
    do {
      pvVar20 = (void *)0xeb00000000455441;
      _Var7.unknown = (undefined *)puVar10[-1];
      puVar3 = (undefined *)*puVar10;
      _swift_bridgeObjectRetain_n(puVar3,2);
      _Var11.unknown = puVar3;
      FUN_10044b250();
      pcVar18 = (char *)0x4349464954524543;
      if ((_Var7.unknown != (undefined *)0x4349464954524543 ||
           _Var11.unknown != (undefined *)0xeb00000000455441) &&
         (_Var12.unknown = _Var11.unknown,
         bVar6 = Swift::_stringCompareWithSmolCheck(_Var7,_Var11,(_StringComparisonResult)0x43),
         !bVar6)) {
        Swift::_StringGuts::grow(0x3f,_Var12);
        SVar22.bridgeObject = (void *)0x80000001005a9dc0;
        SVar22.str = (char *)0xd000000000000028;
        SVar27.bridgeObject = pvVar20;
        SVar27.str = pcVar18;
        Swift::String::append(SVar22,SVar27);
        _swift_bridgeObjectRetain(_Var11.unknown);
        SVar23.bridgeObject = _Var11.unknown;
        SVar23.str = _Var7.unknown;
        SVar28.bridgeObject = pvVar20;
        SVar28.str = pcVar18;
        Swift::String::append(SVar23,SVar28);
        _swift_bridgeObjectRelease_n(_Var11.unknown,2);
        _swift_bridgeObjectRelease(pcVar13);
        SVar24.bridgeObject = (void *)0xeb00000000206465;
        SVar24.str = (char *)0x746365707845202e;
        SVar29.bridgeObject = pvVar20;
        SVar29.str = pcVar18;
        Swift::String::append(SVar24,SVar29);
        SVar25.bridgeObject = (void *)0xeb00000000455441;
        SVar25.str = (char *)0x4349464954524543;
        SVar30.bridgeObject = pvVar20;
        SVar30.str = pcVar18;
        Swift::String::append(SVar25,SVar30);
        SVar26.bridgeObject = (void *)0xe800000000000000;
        SVar26.str = (char *)0x64616574736e6920;
        SVar31.bridgeObject = pvVar20;
        SVar31.str = pcVar18;
        Swift::String::append(SVar26,SVar31);
        uVar19 = 0;
        puVar10 = (undefined8 *)0xe000000000000000;
        FUN_100457d3c(0,0xe000000000000000,0xd00000000000001b,0x80000001005a9df0,0x58);
        _swift_bridgeObjectRelease();
        FUN_10023ecf8();
        _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
        *puVar10 = uVar19;
        _swift_willThrow();
        _swift_bridgeObjectRelease(puVar3);
        _swift_release(puVar5);
        uVar19 = *(undefined8 *)(unaff_x22 + 0xc0);
        uVar1 = *(undefined8 *)(unaff_x22 + 0xb0);
        uVar4 = *(undefined8 *)(unaff_x22 + 0xb8);
        uVar21 = *(undefined8 *)(unaff_x22 + 0xa8);
        _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 200));
        _swift_task_dealloc(uVar19);
        _swift_task_dealloc(uVar4);
        _swift_task_dealloc(uVar1);
        _swift_task_dealloc(uVar21);
                    /* WARNING: Could not recover jumptable at 0x0001002765d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_x22 + 8))();
        return;
      }
      _swift_bridgeObjectRetain(pcVar13);
      FUN_100265dec(unaff_x22 + 0x10);
      uVar19 = *(undefined8 *)(unaff_x22 + 0xa8);
      pcVar8 = pcVar13;
      _swift_bridgeObjectRelease();
      FUN_10043af40();
      FUN_100343048(uVar19,unaff_x22 + 0x10,*(undefined8 *)pcVar8,pcVar8[8]);
      uVar19 = *(undefined8 *)(unaff_x22 + 0xc0);
      uVar4 = *(undefined8 *)(unaff_x22 + 200);
      uVar1 = *(undefined8 *)(unaff_x22 + 0xb0);
      uVar21 = *(undefined8 *)(unaff_x22 + 0xb8);
      pcVar8 = FUN_100344010;
      FUN_100014e4c(*(undefined8 *)(unaff_x22 + 0xa8),uVar1,FUN_100344010);
      FUN_100014e4c(uVar1,uVar21,FUN_100344010);
      _swift_bridgeObjectRelease(_Var11.unknown);
      _swift_bridgeObjectRelease(pcVar13);
      FUN_100014e4c(uVar21,uVar19,FUN_100344010);
      FUN_100014e4c(uVar19,uVar4,FUN_100344010);
      _swift_bridgeObjectRelease(puVar3);
      uVar2 = *(ulong *)(puVar5 + 0x10);
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar2) {
        FUN_100250ae0(1 < *(ulong *)(puVar5 + 0x18),uVar2 + 1,1);
      }
      uVar19 = *(undefined8 *)(unaff_x22 + 200);
      *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
      uVar15 = (ulong)*(byte *)(lVar14 + 0x50);
      FUN_100014e4c(uVar19,puVar5 + *(long *)(lVar14 + 0x48) * uVar2 +
                                    (uVar15 + 0x20 & (uVar15 ^ 0xffffffffffffffff)));
      puVar10 = puVar10 + 2;
      lVar17 = lVar17 + -1;
      pcVar13 = pcVar8;
    } while (lVar17 != 0);
  }
  *(undefined **)(unaff_x22 + 0xd0) = puVar5;
  plVar9 = (long *)(ulong)DAT_10077115c;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0xd8) = plVar9;
  *plVar9 = unaff_x22;
  plVar9[1] = (long)FUN_1002765dc;
  FUN_100275788(puVar5,*(undefined8 *)(unaff_x22 + 0x78),*(undefined8 *)(unaff_x22 + 0x80),
                *(undefined1 *)(unaff_x22 + 0xf0),*(undefined8 *)(unaff_x22 + 0x88),
                *(undefined8 *)(unaff_x22 + 0x90),*(undefined8 *)(unaff_x22 + 0x98));
  return;
}

