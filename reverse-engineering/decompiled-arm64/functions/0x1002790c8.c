// rea decompile_all
// name: FUN_1002790c8
// address: 0x1002790c8
// body: available
// range: 0x1002790c8-0x100279653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002794b0) */
/* WARNING: Removing unreachable block (ram,0x00010027947c) */

uint FUN_1002790c8(undefined1 *param_1)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  _StringGuts _Var6;
  code *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar10;
  _StringGuts _Var11;
  _StringGuts _Var12;
  code *pcVar13;
  char *pcVar14;
  long extraout_x8;
  long lVar15;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  void *pvVar16;
  long unaff_x21;
  long lVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  undefined1 *local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  undefined *local_100;
  undefined *local_f8;
  undefined8 local_f0;
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [104];
  undefined *puVar9;
  
  lVar5 = 0;
  FUN_100344010();
  local_110 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar17 = (long)&local_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_118 = lVar17 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (lVar17 - extraout_x12) - extraout_x12_00;
  local_120 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12_01;
  local_128 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar15 = lVar15 - extraout_x12_02;
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == 0) {
    _swift_bridgeObjectRelease();
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,param_1,0,0);
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    local_d0 = 0;
    puStack_e8 = (undefined8 *)0x0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *param_1 = 10;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0xd00000000000001d;
    *(undefined8 *)(param_1 + 0x20) = 0x80000001005aa6c0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    puVar8 = &local_f0;
    FUN_100235f2c(puVar8);
    uVar4 = (uint)puVar8;
    _swift_willThrow();
  }
  else {
    pcVar13 = (code *)0x0;
    FUN_100250ae0(0,lVar5);
    puVar8 = (undefined8 *)(param_1 + 0x28);
    local_130 = param_1;
    do {
      _Var6.unknown = (undefined *)puVar8[-1];
      _Var11.unknown = (undefined *)*puVar8;
      local_108 = lVar5;
      local_f8 = puVar9;
      _swift_bridgeObjectRetain_n(_Var11.unknown,2);
      local_100 = _Var11.unknown;
      FUN_10044b250();
      if (unaff_x21 != 0) {
LAB_100279610:
        _swift_bridgeObjectRelease(local_130);
        _swift_release(local_f8);
        _swift_bridgeObjectRelease(local_100);
        uVar4 = (uint)local_100;
        goto LAB_10027962c;
      }
      pvVar16 = (void *)0xeb00000000455441;
      if (_Var6.unknown != (undefined *)0x4349464954524543 ||
          _Var11.unknown != (undefined *)0xeb00000000455441) {
        pcVar14 = (char *)0x4349464954524543;
        _Var12.unknown = _Var11.unknown;
        bVar3 = Swift::_stringCompareWithSmolCheck(_Var6,_Var11,(_StringComparisonResult)0x43);
        if (!bVar3) {
          local_f0 = 0;
          puStack_e8 = (undefined8 *)0xe000000000000000;
          Swift::_StringGuts::grow(0x3f,_Var12);
          SVar18.bridgeObject = (void *)0x80000001005a9dc0;
          SVar18.str = (char *)0xd000000000000028;
          SVar23.bridgeObject = pvVar16;
          SVar23.str = pcVar14;
          Swift::String::append(SVar18,SVar23);
          _swift_bridgeObjectRetain(_Var11.unknown);
          SVar19.bridgeObject = _Var11.unknown;
          SVar19.str = _Var6.unknown;
          SVar24.bridgeObject = pvVar16;
          SVar24.str = pcVar14;
          Swift::String::append(SVar19,SVar24);
          _swift_bridgeObjectRelease(pcVar13);
          _swift_bridgeObjectRelease_n(_Var11.unknown,2);
          SVar20.bridgeObject = (void *)0xeb00000000206465;
          SVar20.str = (char *)0x746365707845202e;
          SVar25.bridgeObject = pvVar16;
          SVar25.str = pcVar14;
          Swift::String::append(SVar20,SVar25);
          SVar21.bridgeObject = (void *)0xeb00000000455441;
          SVar21.str = (char *)0x4349464954524543;
          SVar26.bridgeObject = pvVar16;
          SVar26.str = pcVar14;
          Swift::String::append(SVar21,SVar26);
          SVar22.bridgeObject = (void *)0xe800000000000000;
          SVar22.str = (char *)0x64616574736e6920;
          SVar27.bridgeObject = pvVar16;
          SVar27.str = pcVar14;
          Swift::String::append(SVar22,SVar27);
          puVar8 = puStack_e8;
          uVar10 = local_f0;
          FUN_100457d3c(local_f0,puStack_e8,0xd00000000000001b,0x80000001005a9df0,0x58);
          _swift_bridgeObjectRelease();
          FUN_10023ecf8();
          _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
          *puVar8 = uVar10;
          _swift_willThrow();
          goto LAB_100279610;
        }
      }
      _swift_bridgeObjectRetain(pcVar13);
      FUN_100265dec(auStack_c8);
      pcVar7 = pcVar13;
      _swift_bridgeObjectRelease();
      FUN_10043af40();
      FUN_100343048(lVar17,auStack_c8,*(undefined8 *)pcVar7,pcVar7[8]);
      lVar5 = local_118;
      FUN_100014e4c(lVar17,local_118,FUN_100344010);
      lVar2 = local_120;
      FUN_100014e4c(lVar5,local_120,FUN_100344010);
      _swift_bridgeObjectRelease(pcVar13);
      _swift_bridgeObjectRelease(_Var11.unknown);
      lVar5 = local_128;
      FUN_100014e4c(lVar2,local_128,FUN_100344010);
      FUN_100014e4c(lVar5,lVar15,FUN_100344010);
      _swift_bridgeObjectRelease(local_100);
      puVar9 = local_f8;
      uVar1 = *(ulong *)(local_f8 + 0x10);
      if (*(ulong *)(local_f8 + 0x18) >> 1 <= uVar1) {
        FUN_100250ae0(1 < *(ulong *)(local_f8 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar9 + 0x10) = uVar1 + 1;
      pcVar13 = FUN_100344010;
      FUN_100014e4c(lVar15,puVar9 + *(long *)(local_110 + 0x48) * uVar1 +
                                    ((ulong)*(byte *)(local_110 + 0x50) + 0x20 &
                                    ((ulong)*(byte *)(local_110 + 0x50) ^ 0xffffffffffffffff)));
      puVar8 = puVar8 + 2;
      lVar5 = local_108 + -1;
    } while (lVar5 != 0);
    _swift_bridgeObjectRelease(local_130);
    FUN_100278fe4(puVar9);
    uVar4 = (uint)puVar9;
  }
LAB_10027962c:
  return uVar4 & 1;
}

