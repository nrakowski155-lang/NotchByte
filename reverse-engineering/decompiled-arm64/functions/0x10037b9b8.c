// rea decompile_all
// name: FUN_10037b9b8
// address: 0x10037b9b8
// body: available
// range: 0x10037b9b8-0x10037be5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10037b9b8(ulong *param_1)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 *puVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  ulong uVar19;
  _StringGuts _Var20;
  void *pvVar21;
  undefined *puVar22;
  char *pcVar23;
  char *pcVar24;
  void *pvVar25;
  void *pvVar26;
  long lVar27;
  undefined8 *unaff_x21;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  long local_188;
  undefined8 local_130;
  undefined8 *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 local_d0;
  undefined1 auStack_c8 [104];
  
  pcVar1 = (char *)*param_1;
  puVar22 = (undefined *)param_1[1];
  pcVar24 = (char *)param_1[2];
  pvVar26 = (void *)param_1[3];
  if (DAT_100772ca0 != -1) {
    _swift_once(&DAT_100772ca0,FUN_1003872c8);
  }
  pcVar14 = pcVar1;
  _Var20.unknown = puVar22;
  FUN_10034dfa0(pcVar1,puVar22,pcVar24,pvVar26,DAT_100783610,DAT_100783618,DAT_100783620,
                DAT_100783628);
  if (((ulong)pcVar14 & 1) == 0) {
    local_130 = 0;
    puStack_128 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x13,_Var20);
    _swift_bridgeObjectRelease(puStack_128);
    pvVar25 = DAT_100783628;
    pcVar23 = DAT_100783620;
    pvVar21 = DAT_100783618;
    pcVar14 = DAT_100783610;
    local_130 = 0x6465746365707845;
    puStack_128 = (undefined8 *)0xe900000000000020;
    pcVar16 = DAT_100783610;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar32.bridgeObject = pvVar21;
    SVar32.str = pcVar16;
    SVar35.bridgeObject = pvVar25;
    SVar35.str = pcVar23;
    Swift::String::append(SVar32,SVar35);
    _swift_unknownObjectRelease(pcVar14);
    _swift_bridgeObjectRelease(pvVar21);
    SVar33.bridgeObject = (void *)0xe600000000000000;
    SVar33.str = (char *)0x20746f67202c;
    SVar36.bridgeObject = pvVar25;
    SVar36.str = pcVar23;
    Swift::String::append(SVar33,SVar36);
    pcVar14 = pcVar1;
    _swift_unknownObjectRetain();
    FUN_1004474c0();
    SVar34.bridgeObject = puVar22;
    SVar34.str = pcVar14;
    SVar37.bridgeObject = pvVar26;
    SVar37.str = pcVar24;
    Swift::String::append(SVar34,SVar37);
    _swift_unknownObjectRelease(pcVar1);
    _swift_bridgeObjectRelease(puVar22);
    unaff_x21 = puStack_128;
    uVar28 = local_130;
    FUN_100377370(local_130,puStack_128,0xd000000000000025,0x80000001005bf2f0,0x32);
    puVar17 = unaff_x21;
    _swift_bridgeObjectRelease();
    FUN_100341530();
    _swift_allocError(&DAT_100731d78,puVar17,0,0);
    *puVar17 = uVar28;
    _swift_willThrow();
  }
  else {
    puVar17 = (undefined8 *)param_1[5];
    uVar2 = param_1[6];
    uVar19 = param_1[7];
    uVar3 = param_1[8];
    puVar15 = puVar17;
    _swift_unknownObjectRetain();
    FUN_10043af40();
    uVar28 = *puVar15;
    uVar4 = *(undefined1 *)(puVar15 + 1);
    FUN_100265dec(auStack_c8,puVar17,uVar2,uVar19,uVar3);
    if (unaff_x21 == (undefined8 *)0x0) {
      puVar18 = auStack_c8;
      FUN_10037b89c(puVar18,uVar28,uVar4);
      _swift_unknownObjectRelease(puVar17);
      puVar22 = PTR___swiftEmptyArrayStorage_1007028e8;
      local_188 = *(long *)(puVar18 + 0x10);
      if (local_188 != 0) {
        FUN_10037a224(0,local_188,0);
        lVar27 = 0x20;
        while( true ) {
          local_188 = local_188 + -1;
          puVar17 = (undefined8 *)(puVar18 + lVar27);
          uVar31 = puVar17[3];
          uVar30 = puVar17[2];
          uStack_108 = puVar17[5];
          local_110 = puVar17[4];
          uVar28 = puVar17[1];
          uVar29 = *puVar17;
          uStack_f8 = puVar17[7];
          local_100 = puVar17[6];
          uStack_e8 = puVar17[9];
          local_f0 = puVar17[8];
          uStack_d8 = puVar17[0xb];
          uStack_e0 = puVar17[10];
          local_d0 = *(undefined1 *)(puVar17 + 0xc);
          local_130 = uVar29;
          puStack_128 = (undefined8 *)uVar28;
          local_120 = uVar30;
          uStack_118 = uVar31;
          _swift_unknownObjectRetain_n(uVar29,2);
          FUN_10037c680(&local_130);
          if (DAT_100772c18 != -1) {
            _swift_once(&DAT_100772c18,FUN_100379f58);
          }
          uVar19 = DAT_1007833f0;
          FUN_10034dfa0(DAT_1007833f0,DAT_1007833f8,DAT_100783400,DAT_100783408,uVar29,uVar28,uVar30
                        ,uVar31);
          _swift_unknownObjectRelease(uVar29);
          lVar5 = DAT_100772c20;
          if ((uVar19 & 1) == 0) {
            _swift_unknownObjectRetain(uVar29);
            if (lVar5 != -1) {
              _swift_once(&DAT_100772c20,FUN_10037a034);
            }
            uVar19 = DAT_100783410;
            FUN_10034dfa0(DAT_100783410,DAT_100783418,DAT_100783420,DAT_100783428,uVar29,uVar28,
                          uVar30,uVar31);
            _swift_unknownObjectRelease(uVar29);
            if ((uVar19 & 1) != 0) {
              _swift_unknownObjectRelease(uVar29);
              uVar28 = 0;
              uVar30 = 0;
              uVar31 = 0;
              uVar29 = 1;
            }
          }
          else {
            _swift_unknownObjectRelease(uVar29);
            uVar29 = 0;
            uVar28 = 0;
            uVar30 = 0;
            uVar31 = 0;
          }
          FUN_10033aa7c(&local_110,FUN_1003415b4);
          FUN_10037bee4(&local_130);
          uVar4 = local_d0;
          uVar13 = uStack_d8;
          uVar12 = uStack_e0;
          uVar11 = uStack_e8;
          uVar10 = local_f0;
          uVar9 = uStack_f8;
          uVar8 = local_100;
          uVar7 = uStack_108;
          uVar6 = local_110;
          uVar19 = *(ulong *)(puVar22 + 0x10);
          if (*(ulong *)(puVar22 + 0x18) >> 1 <= uVar19) {
            FUN_10037a224(1 < *(ulong *)(puVar22 + 0x18),uVar19 + 1,1);
          }
          *(ulong *)(puVar22 + 0x10) = uVar19 + 1;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x20) = uVar29;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x28) = uVar28;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x30) = uVar30;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x38) = uVar31;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x48) = uVar7;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x40) = uVar6;
          puVar22[uVar19 * 0x68 + 0x80] = uVar4;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x68) = uVar11;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x60) = uVar10;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x78) = uVar13;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x70) = uVar12;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x58) = uVar9;
          *(undefined8 *)(puVar22 + uVar19 * 0x68 + 0x50) = uVar8;
          if (local_188 == 0) break;
          lVar27 = lVar27 + 0x68;
        }
        FUN_100341570(param_1);
        _swift_bridgeObjectRelease(puVar18);
        return (undefined8 *)puVar22;
      }
      FUN_100341570(param_1);
      _swift_bridgeObjectRelease(puVar18);
      return (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
    }
    _swift_unknownObjectRelease(puVar17);
  }
  FUN_100341570(param_1);
  return unaff_x21;
}

