// rea decompile_all
// name: FUN_10033cb28
// address: 0x10033cb28
// body: available
// range: 0x10033cb28-0x10033cc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033cb28(undefined8 param_1,Hasher param_2)

{
  undefined8 *puVar1;
  __uint64 *unaff_x20;
  long lVar2;
  __uint64 _Var3;
  long lVar4;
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
  
  Swift::Hasher::_combine(*unaff_x20,param_2);
  _Var3 = unaff_x20[1];
  Swift::Hasher::_combine(*(__uint64 *)(_Var3 + 0x10),param_2);
  lVar2 = *(long *)(_Var3 + 0x10);
  if (lVar2 != 0) {
    _swift_bridgeObjectRetain(_Var3);
    lVar4 = 0x20;
    while( true ) {
      lVar2 = lVar2 + -1;
      puVar1 = (undefined8 *)(_Var3 + lVar4);
      uStack_e8 = puVar1[1];
      local_f0 = *puVar1;
      uStack_d8 = puVar1[3];
      local_e0 = puVar1[2];
      uStack_c8 = puVar1[5];
      local_d0 = puVar1[4];
      uStack_b8 = puVar1[7];
      uStack_c0 = puVar1[6];
      local_b0 = *(undefined2 *)(puVar1 + 8);
      uStack_78 = puVar1[5];
      local_80 = puVar1[4];
      uStack_68 = puVar1[7];
      uStack_70 = puVar1[6];
      local_60 = *(undefined2 *)(puVar1 + 8);
      uStack_98 = puVar1[1];
      local_a0 = *puVar1;
      uStack_88 = puVar1[3];
      uStack_90 = puVar1[2];
      FUN_10033c8e8(&local_f0,FUN_10033b85c);
      FUN_10033ab00(param_1);
      FUN_10033c8e8(&local_f0,FUN_10033b8f4);
      if (lVar2 == 0) break;
      lVar4 = lVar4 + 0x48;
    }
    _swift_bridgeObjectRelease(_Var3);
  }
  lVar2 = 0;
  FUN_10033c9d8();
  FUN_10034af58((long)*(int *)(lVar2 + 0x18),param_1);
  FUN_100333b10(param_1,*(undefined8 *)((long)unaff_x20 + (long)*(int *)(lVar2 + 0x1c)));
  return;
}

