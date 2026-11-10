// rea decompile_all
// name: FUN_1003a1074
// address: 0x1003a1074
// body: available
// range: 0x1003a1074-0x1003a11b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a10e4 to 0x10034dfbc FUN_10034dfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a1074(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  long *unaff_x20;
  long lVar3;
  long lVar4;
  __uint64 _Var5;
  undefined8 *puVar6;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined2 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined2 local_60;
  
  lVar4 = *unaff_x20;
  if ((*(byte *)(unaff_x20 + 4) & 1) != 0) {
    lVar1 = unaff_x20[2];
    lVar2 = unaff_x20[3];
    lVar3 = unaff_x20[1];
    Swift::Hasher::_combine(1,param_2);
    FUN_10034dfbc(param_1,lVar4,lVar3,lVar1,lVar2);
    return;
  }
  Swift::Hasher::_combine(0,param_2);
  _Var5 = *(__uint64 *)(lVar4 + 0x10);
  Swift::Hasher::_combine(_Var5,param_2);
  if (_Var5 != 0) {
    puVar6 = (undefined8 *)(lVar4 + 0x20);
    _swift_bridgeObjectRetain(lVar4);
    while( true ) {
      _Var5 = _Var5 - 1;
      uStack_e8 = puVar6[1];
      local_f0 = *puVar6;
      uStack_d8 = puVar6[3];
      local_e0 = puVar6[2];
      uStack_c8 = puVar6[5];
      local_d0 = puVar6[4];
      uStack_b8 = puVar6[7];
      uStack_c0 = puVar6[6];
      local_b0 = *(undefined2 *)(puVar6 + 8);
      uStack_78 = puVar6[5];
      local_80 = puVar6[4];
      uStack_68 = puVar6[7];
      uStack_70 = puVar6[6];
      local_60 = *(undefined2 *)(puVar6 + 8);
      uStack_98 = puVar6[1];
      local_a0 = *puVar6;
      uStack_88 = puVar6[3];
      uStack_90 = puVar6[2];
      FUN_10033c8e8(&local_f0,FUN_10033b85c);
      FUN_10033ab00(param_1);
      FUN_10033c8e8(&local_f0,FUN_10033b8f4);
      if (_Var5 == 0) break;
      puVar6 = puVar6 + 9;
    }
    FUN_1003a2dd4();
  }
  return;
}

