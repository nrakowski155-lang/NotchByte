// rea decompile_all
// name: FUN_100378984
// address: 0x100378984
// body: available
// range: 0x100378984-0x100378a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100378984(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  __uint64 _Var3;
  long *unaff_x20;
  long lVar4;
  long lVar5;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  undefined1 local_60;
  
  lVar4 = *unaff_x20;
  if (lVar4 == 1) {
    _Var3 = 1;
  }
  else {
    if (lVar4 != 0) {
      lVar1 = unaff_x20[2];
      lVar2 = unaff_x20[3];
      lVar5 = unaff_x20[1];
      Swift::Hasher::_combine(2,param_2);
      FUN_10034dfbc(param_1,lVar4,lVar5,lVar1,lVar2);
      goto LAB_1003789fc;
    }
    _Var3 = 0;
  }
  Swift::Hasher::_combine(_Var3,param_2);
LAB_1003789fc:
  lStack_78 = unaff_x20[9];
  local_80 = unaff_x20[8];
  lStack_68 = unaff_x20[0xb];
  lStack_70 = unaff_x20[10];
  local_60 = (undefined1)unaff_x20[0xc];
  lStack_98 = unaff_x20[5];
  local_a0 = unaff_x20[4];
  lStack_88 = unaff_x20[7];
  lStack_90 = unaff_x20[6];
  FUN_10033aa7c(&local_a0,FUN_1003415b4);
  FUN_10039cb30(param_1);
  FUN_10033aa7c(&local_a0,FUN_100341668);
  return;
}

