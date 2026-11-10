// rea decompile_all
// name: FUN_10036efcc
// address: 0x10036efcc
// body: available
// range: 0x10036efcc-0x10036f16b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036efcc(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint64 _Var3;
  Hasher HVar4;
  Hasher HVar5;
  __uint64 *unaff_x20;
  __uint64 _Var6;
  __uint64 local_80;
  __uint64 _Stack_78;
  __uint64 _Stack_70;
  undefined1 uStack_68;
  undefined7 local_67;
  undefined1 uStack_60;
  undefined8 uStack_5f;
  
  Swift::Hasher::_combine(*unaff_x20,param_2);
  _Stack_78 = unaff_x20[2];
  local_80 = unaff_x20[1];
  _Stack_70 = unaff_x20[3];
  uStack_68 = (undefined1)unaff_x20[4];
  uStack_5f = *(undefined8 *)((long)unaff_x20 + 0x29);
  local_67 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x21);
  uStack_60 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x21) >> 0x38);
  FUN_10026acb8(&local_80,FUN_100341864);
  FUN_100369b3c(param_1);
  FUN_10026acb8(&local_80,FUN_100341928);
  HVar4.unknown = (undefined *)unaff_x20[7];
  HVar5.unknown = (undefined *)unaff_x20[0xb];
  _Var1 = unaff_x20[0xc];
  _Var6 = unaff_x20[0xd];
  _Var2 = unaff_x20[0xe];
  FUN_10034dfbc(param_1,HVar4.unknown,unaff_x20[8],unaff_x20[9],unaff_x20[10]);
  if (HVar5.unknown == (undefined *)0x0) {
    Swift::Hasher::_combine(0,HVar4);
    _Var6 = unaff_x20[0xf];
    HVar5.unknown = HVar4.unknown;
  }
  else {
    Swift::Hasher::_combine(1,HVar4);
    FUN_10034dfbc(param_1,HVar5.unknown,_Var1,_Var6,_Var2);
    _Var6 = unaff_x20[0xf];
  }
  if (_Var6 == 0) {
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    Swift::Hasher::_combine(1,HVar5);
    FUN_10034060c(param_1,_Var6);
  }
  HVar4.unknown = (undefined *)unaff_x20[0x10];
  _Var6 = unaff_x20[0x14];
  _Var2 = unaff_x20[0x15];
  _Var1 = unaff_x20[0x16];
  _Var3 = unaff_x20[0x17];
  FUN_10034dfbc(param_1,HVar4.unknown,unaff_x20[0x11],unaff_x20[0x12],unaff_x20[0x13]);
  if (_Var6 == 0) {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    Swift::Hasher::_combine(1,HVar4);
    FUN_10034dfbc(param_1,_Var6,_Var2,_Var1,_Var3);
  }
  HVar4.unknown = (undefined *)unaff_x20[0x18];
  FUN_10034dfbc(param_1,HVar4.unknown,unaff_x20[0x19],unaff_x20[0x1a],unaff_x20[0x1b]);
  _Var6 = unaff_x20[0x1c];
  if (_Var6 == 0) {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    Swift::Hasher::_combine(1,HVar4);
    FUN_10034060c(param_1,_Var6);
  }
  return;
}

