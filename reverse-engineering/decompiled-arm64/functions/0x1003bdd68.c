// rea decompile_all
// name: FUN_1003bdd68
// address: 0x1003bdd68
// body: available
// range: 0x1003bdd68-0x1003bdf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bdd68(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint64 _Var3;
  Hasher HVar4;
  Hasher HVar5;
  __uint64 _Var6;
  __uint64 *unaff_x20;
  __uint64 _Var7;
  __uint64 *p_Var8;
  undefined1 auStack_168 [72];
  __uint64 local_120;
  __uint64 _Stack_118;
  __uint64 local_110;
  __uint64 _Stack_108;
  __uint64 local_100;
  __uint64 _Stack_f8;
  __uint64 _Stack_f0;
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
  
  Swift::Hasher::init(0);
  Swift::Hasher::_combine(*unaff_x20,param_2);
  _Var6 = unaff_x20[1];
  _Var2 = unaff_x20[2];
  _Var1 = unaff_x20[3];
  _Var3 = unaff_x20[4];
  if ((unaff_x20[5] & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    _Var7 = *(__uint64 *)(_Var6 + 0x10);
    Swift::Hasher::_combine(_Var7,param_2);
    if (_Var7 != 0) {
      p_Var8 = (__uint64 *)(_Var6 + 0x20);
      _swift_bridgeObjectRetain(_Var6);
      while( true ) {
        _Var7 = _Var7 - 1;
        _Stack_118 = p_Var8[1];
        local_120 = *p_Var8;
        _Stack_108 = p_Var8[3];
        local_110 = p_Var8[2];
        _Stack_f8 = p_Var8[5];
        local_100 = p_Var8[4];
        _Stack_e8 = p_Var8[7];
        _Stack_f0 = p_Var8[6];
        local_e0 = CONCAT62(local_e0._2_6_,(short)p_Var8[8]);
        _Stack_98 = p_Var8[5];
        local_a0 = p_Var8[4];
        _Stack_88 = p_Var8[7];
        _Stack_90 = p_Var8[6];
        local_80 = (undefined2)p_Var8[8];
        _Stack_b8 = p_Var8[1];
        local_c0 = *p_Var8;
        _Stack_a8 = p_Var8[3];
        _Stack_b0 = p_Var8[2];
        FUN_10033c8e8(&local_120,FUN_10033b85c);
        FUN_10033ab00(auStack_168);
        FUN_10033c8e8(&local_120,FUN_10033b8f4);
        if (_Var7 == 0) break;
        p_Var8 = p_Var8 + 9;
      }
      FUN_1003a2a78(_Var6,_Var2,_Var1,_Var3,0);
    }
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    FUN_10034dfbc(auStack_168,_Var6,_Var2,_Var1,_Var3);
  }
  _Stack_f8 = unaff_x20[0xb];
  local_100 = unaff_x20[10];
  _Stack_e8 = unaff_x20[0xd];
  _Stack_f0 = unaff_x20[0xc];
  _Stack_d8 = unaff_x20[0xf];
  local_e0 = unaff_x20[0xe];
  local_d0 = unaff_x20[0x10];
  _Stack_118 = unaff_x20[7];
  local_120 = unaff_x20[6];
  _Stack_108 = unaff_x20[9];
  local_110 = unaff_x20[8];
  FUN_100445db4(auStack_168);
  HVar5.unknown = (undefined *)unaff_x20[0x11];
  FUN_1003401b8(auStack_168);
  _Var6 = unaff_x20[0x12];
  if (_Var6 == 0) {
    HVar4.unknown = (undefined *)0x0;
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    Swift::Hasher::_combine(1,HVar5);
    HVar4.unknown = auStack_168;
    FUN_10033f978(HVar4.unknown,_Var6);
  }
  Swift::Hasher::_finalize(HVar4);
  return;
}

