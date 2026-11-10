// rea decompile_all
// name: FUN_1003401b8
// address: 0x1003401b8
// body: available
// range: 0x1003401b8-0x1003404eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003401b8(undefined8 param_1,Hasher param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  byte bVar15;
  code *pcVar16;
  __uint64 _Var17;
  Hasher HVar18;
  Hasher HVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long lVar22;
  __uint64 _Var23;
  __uint8 *p_Var24;
  __uint64 _Var25;
  long lVar26;
  
  _Var23 = *(__uint64 *)(param_2.unknown + 0x10);
  Swift::Hasher::_combine(_Var23,param_2);
  if (_Var23 != 0) {
    _Var25 = 0;
    do {
      puVar20 = (undefined8 *)(param_2.unknown + _Var25 * 0x1c0 + 0x20);
      HVar18.unknown = (undefined *)*puVar20;
      lVar22 = puVar20[4];
      uVar6 = puVar20[5];
      uVar1 = puVar20[6];
      uVar7 = puVar20[7];
      uVar2 = puVar20[8];
      uVar8 = puVar20[9];
      uVar3 = puVar20[10];
      uVar9 = puVar20[0xb];
      HVar19.unknown = (undefined *)puVar20[0xc];
      uVar10 = puVar20[0xd];
      uVar4 = puVar20[0xe];
      uVar11 = puVar20[0xf];
      lVar5 = puVar20[0x11];
      lVar12 = puVar20[0x12];
      uVar21 = puVar20[0x13];
      lVar13 = puVar20[0x1b];
      _Var17 = puVar20[0x1f];
      bVar15 = *(byte *)(puVar20 + 0x20);
      lVar26 = puVar20[0x33];
      lVar14 = puVar20[0x37];
      FUN_10034dfbc(param_1,HVar18.unknown,puVar20[1],puVar20[2],puVar20[3]);
      if (lVar22 == 0) {
        Swift::Hasher::_combine(0,HVar18);
      }
      else {
        Swift::Hasher::_combine(1,HVar18);
        FUN_10034dfbc(param_1,lVar22,uVar6,uVar1,uVar7);
      }
      FUN_10034dfbc(param_1,uVar2,uVar8,uVar3,uVar9);
      FUN_10034dfbc(param_1,HVar19.unknown,uVar10,uVar4,uVar11);
      uVar21 = uVar21 >> 1;
      if (SBORROW8(uVar21,lVar12)) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(1,0x1003404e8);
        (*pcVar16)();
      }
      Swift::Hasher::_combine(uVar21 - lVar12,HVar19);
      lVar22 = uVar21 - lVar12;
      if (lVar22 != 0) {
        if ((long)uVar21 < lVar12) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1,0x1003404ec);
          (*pcVar16)();
        }
        p_Var24 = (__uint8 *)(lVar5 + lVar12);
        do {
          Swift::Hasher::_combine(*p_Var24,HVar19);
          lVar22 = lVar22 + -1;
          p_Var24 = p_Var24 + 1;
        } while (lVar22 != 0);
      }
      if (lVar13 == 0) {
        _Var17 = 0;
LAB_1003403b8:
        Swift::Hasher::_combine(_Var17,HVar19);
      }
      else {
        if (lVar13 == 1) {
          _Var17 = 2;
          goto LAB_1003403b8;
        }
        Swift::Hasher::_combine(1,HVar19);
        FUN_100445db4(param_1);
        if ((bVar15 & 1) == 0) {
          Swift::Hasher::_combine(1,HVar19);
          goto LAB_1003403b8;
        }
        Swift::Hasher::_combine(0,HVar19);
      }
      FUN_100445db4(param_1);
      if (lVar26 == 0) {
        Swift::Hasher::_combine(0,HVar19);
        if (lVar14 == 0) goto LAB_100340444;
LAB_100340208:
        Swift::Hasher::_combine(1,HVar19);
        FUN_10033f978(param_1,lVar14);
      }
      else {
        Swift::Hasher::_combine(1,HVar19);
        FUN_100445db4(param_1);
        if (lVar14 != 0) goto LAB_100340208;
LAB_100340444:
        Swift::Hasher::_combine(0,HVar19);
      }
      _Var25 = _Var25 + 1;
    } while (_Var25 != _Var23);
  }
  return;
}

