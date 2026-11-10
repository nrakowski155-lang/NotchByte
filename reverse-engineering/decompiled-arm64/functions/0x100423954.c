// rea decompile_all
// name: FUN_100423954
// address: 0x100423954
// body: available
// range: 0x100423954-0x100423dab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100423954(undefined8 param_1,Hasher param_2)

{
  __uint64 *p_Var1;
  long *plVar2;
  __uint64 _Var3;
  __uint64 _Var4;
  __uint64 _Var5;
  __uint64 _Var6;
  __uint64 _Var7;
  __uint64 _Var8;
  __uint64 _Var9;
  __uint64 _Var10;
  __uint64 _Var11;
  __uint64 _Var12;
  __uint64 _Var13;
  code *pcVar14;
  Hasher HVar15;
  undefined *puVar16;
  __uint64 *unaff_x20;
  long lVar17;
  ulong uVar18;
  __uint64 _Var19;
  __uint8 *p_Var20;
  __uint64 _Var21;
  long lVar22;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long local_240;
  long lStack_238;
  long lStack_230;
  long lStack_228;
  undefined2 local_220;
  __uint64 local_210;
  __uint64 _Stack_208;
  __uint64 _Stack_200;
  __uint64 _Stack_1f8;
  __uint64 local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long lStack_1d0;
  long local_1c8;
  long local_1c0;
  long lStack_1b8;
  long lStack_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long lStack_190;
  long lStack_188;
  undefined2 local_180;
  __uint64 local_178;
  __uint64 _Stack_170;
  __uint64 local_168;
  __uint64 _Stack_160;
  __uint64 local_158;
  __uint64 _Stack_150;
  __uint64 local_148;
  __uint64 _Stack_140;
  __uint64 _Stack_138;
  __uint64 _Stack_130;
  __uint64 local_128;
  __uint64 local_120;
  __uint64 _Stack_118;
  __uint64 local_110;
  __uint64 _Stack_108;
  __uint64 local_100;
  __uint64 _Stack_f8;
  __uint64 local_f0;
  __uint64 _Stack_e8;
  __uint64 local_e0;
  __uint64 _Stack_d8;
  __uint64 local_d0;
  __uint64 local_c0;
  __uint64 _Stack_b8;
  __uint64 _Stack_b0;
  __uint64 _Stack_a8;
  __uint64 local_a0;
  __uint64 _Stack_98;
  __uint64 _Stack_90;
  __uint64 _Stack_88;
  undefined2 local_80;
  
  Swift::Hasher::_combine(*unaff_x20,param_2);
  _Var19 = unaff_x20[3];
  uVar18 = unaff_x20[4] >> 1;
  if (SBORROW8(uVar18,_Var19)) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100423da8);
    (*pcVar14)();
  }
  _Var21 = unaff_x20[2];
  Swift::Hasher::_combine(uVar18 - _Var19,param_2);
  lVar17 = uVar18 - _Var19;
  if (lVar17 != 0) {
    if ((long)uVar18 < (long)_Var19) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100423dac);
      (*pcVar14)();
    }
    p_Var20 = (__uint8 *)(_Var21 + _Var19);
    do {
      Swift::Hasher::_combine(*p_Var20,param_2);
      lVar17 = lVar17 + -1;
      p_Var20 = p_Var20 + 1;
    } while (lVar17 != 0);
  }
  HVar15.unknown = (undefined *)unaff_x20[5];
  puVar16 = (undefined *)unaff_x20[9];
  _Var21 = unaff_x20[10];
  _Var19 = unaff_x20[0xb];
  _Var6 = unaff_x20[0xc];
  FUN_10034dfbc(param_1,HVar15.unknown,unaff_x20[6],unaff_x20[7],unaff_x20[8]);
  if (puVar16 == (undefined *)0x0) {
    Swift::Hasher::_combine(0,HVar15);
  }
  else {
    Swift::Hasher::_combine(1,HVar15);
    FUN_10034dfbc(param_1,puVar16,_Var21,_Var19,_Var6);
    HVar15.unknown = puVar16;
  }
  _Var19 = unaff_x20[0xd];
  Swift::Hasher::_combine(*(__uint64 *)(_Var19 + 0x10),HVar15);
  lVar17 = *(long *)(_Var19 + 0x10);
  if (lVar17 != 0) {
    _swift_bridgeObjectRetain(_Var19);
    lVar22 = 0x20;
    while( true ) {
      lVar17 = lVar17 + -1;
      p_Var1 = (__uint64 *)(_Var19 + lVar22);
      _Stack_118 = p_Var1[1];
      local_120 = *p_Var1;
      _Stack_108 = p_Var1[3];
      local_110 = p_Var1[2];
      _Stack_f8 = p_Var1[5];
      local_100 = p_Var1[4];
      _Stack_e8 = p_Var1[7];
      local_f0 = p_Var1[6];
      local_e0 = CONCAT62(local_e0._2_6_,(short)p_Var1[8]);
      _Stack_98 = p_Var1[5];
      local_a0 = p_Var1[4];
      _Stack_88 = p_Var1[7];
      _Stack_90 = p_Var1[6];
      local_80 = (undefined2)p_Var1[8];
      _Stack_b8 = p_Var1[1];
      local_c0 = *p_Var1;
      _Stack_a8 = p_Var1[3];
      _Stack_b0 = p_Var1[2];
      FUN_10033c8e8(&local_120,FUN_10033b85c);
      FUN_10033ab00(param_1);
      HVar15.unknown = FUN_10033b8f4;
      FUN_10033c8e8(&local_120);
      if (lVar17 == 0) break;
      lVar22 = lVar22 + 0x48;
    }
    _swift_bridgeObjectRelease(_Var19);
  }
  _Var19 = unaff_x20[0xe];
  _Var7 = unaff_x20[0xf];
  _Var21 = unaff_x20[0x10];
  _Var8 = unaff_x20[0x11];
  _Var6 = unaff_x20[0x12];
  _Var9 = unaff_x20[0x13];
  _Var3 = unaff_x20[0x1a];
  _Var10 = unaff_x20[0x1b];
  _Var4 = unaff_x20[0x1c];
  _Var11 = unaff_x20[0x1d];
  _Var5 = unaff_x20[0x1e];
  _Var12 = unaff_x20[0x1f];
  _Stack_208 = unaff_x20[0x21];
  local_210 = unaff_x20[0x20];
  _Stack_1f8 = unaff_x20[0x23];
  _Stack_200 = unaff_x20[0x22];
  local_1f0 = unaff_x20[0x24];
  _Var13 = unaff_x20[0x25];
  if ((unaff_x20[0x19] & 1) == 0) {
    Swift::Hasher::_combine(0,HVar15);
    Swift::Hasher::_combine(_Var19,HVar15);
    Swift::Hasher::_combine(_Var7,HVar15);
    Swift::Hasher::_combine(_Var21,HVar15);
    Swift::Hasher::_combine(_Var8,HVar15);
    Swift::Hasher::_combine(_Var6,HVar15);
    Swift::Hasher::_combine(_Var9,HVar15);
  }
  else {
    _Stack_e8 = unaff_x20[0x15];
    local_f0 = unaff_x20[0x14];
    _Stack_d8 = unaff_x20[0x17];
    local_e0 = unaff_x20[0x16];
    local_d0 = unaff_x20[0x18];
    local_120 = _Var19;
    _Stack_118 = _Var7;
    local_110 = _Var21;
    _Stack_108 = _Var8;
    local_100 = _Var6;
    _Stack_f8 = _Var9;
    Swift::Hasher::_combine(1,HVar15);
    FUN_100445db4(param_1);
  }
  if ((_Var13 & 1) == 0) {
    Swift::Hasher::_combine(0,HVar15);
    Swift::Hasher::_combine(_Var3,HVar15);
    Swift::Hasher::_combine(_Var10,HVar15);
    Swift::Hasher::_combine(_Var4,HVar15);
    Swift::Hasher::_combine(_Var11,HVar15);
    Swift::Hasher::_combine(_Var5,HVar15);
    Swift::Hasher::_combine(_Var12,HVar15);
  }
  else {
    local_178 = _Var3;
    _Stack_170 = _Var10;
    local_168 = _Var4;
    _Stack_160 = _Var11;
    local_158 = _Var5;
    _Stack_150 = _Var12;
    local_148 = local_210;
    _Stack_140 = _Stack_208;
    _Stack_138 = _Stack_200;
    _Stack_130 = _Stack_1f8;
    local_128 = local_1f0;
    Swift::Hasher::_combine(1,HVar15);
    FUN_100445db4(param_1);
  }
  _Var19 = unaff_x20[0x26];
  Swift::Hasher::_combine(*(__uint64 *)(_Var19 + 0x10),HVar15);
  lVar17 = *(long *)(_Var19 + 0x10);
  if (lVar17 != 0) {
    _swift_bridgeObjectRetain(_Var19);
    lVar22 = 0x20;
    while( true ) {
      lVar17 = lVar17 + -1;
      plVar2 = (long *)(_Var19 + lVar22);
      lStack_258 = plVar2[1];
      local_260 = *plVar2;
      lStack_248 = plVar2[3];
      local_250 = plVar2[2];
      lStack_238 = plVar2[5];
      local_240 = plVar2[4];
      lStack_228 = plVar2[7];
      lStack_230 = plVar2[6];
      local_220 = (undefined2)plVar2[8];
      lStack_198 = plVar2[5];
      local_1a0 = plVar2[4];
      lStack_188 = plVar2[7];
      lStack_190 = plVar2[6];
      local_180 = (undefined2)plVar2[8];
      lStack_1b8 = plVar2[1];
      local_1c0 = *plVar2;
      lStack_1a8 = plVar2[3];
      lStack_1b0 = plVar2[2];
      FUN_10033c8e8(&local_260,FUN_10033b85c);
      FUN_10033ab00(param_1);
      HVar15.unknown = FUN_10033b8f4;
      FUN_10033c8e8(&local_260);
      if (lVar17 == 0) break;
      lVar22 = lVar22 + 0x48;
    }
    _swift_bridgeObjectRelease(_Var19);
  }
  lVar17 = 0;
  FUN_1004220ac();
  FUN_10034af58((long)*(int *)(lVar17 + 0x28),param_1);
  plVar2 = (long *)((long)unaff_x20 + (long)*(int *)(lVar17 + 0x2c));
  if (*plVar2 == 0) {
    Swift::Hasher::_combine(0,HVar15);
  }
  else {
    local_240 = plVar2[4];
    lStack_258 = plVar2[1];
    lStack_248 = plVar2[3];
    local_250 = plVar2[2];
    local_260 = *plVar2;
    Swift::Hasher::_combine(1,HVar15);
    FUN_10043a2d0(param_1);
  }
  plVar2 = (long *)((long)unaff_x20 + (long)*(int *)(lVar17 + 0x30));
  if (*plVar2 == 0) {
    Swift::Hasher::_combine(0,HVar15);
  }
  else {
    local_1c8 = plVar2[4];
    lStack_1e0 = plVar2[1];
    lStack_1d0 = plVar2[3];
    local_1d8 = plVar2[2];
    local_1e8 = *plVar2;
    Swift::Hasher::_combine(1,HVar15);
    FUN_10043a2d0(param_1);
  }
  FUN_10033f978(param_1,*(undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar17 + 0x34)));
  return;
}

