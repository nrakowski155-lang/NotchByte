// rea decompile_all
// name: FUN_100378c18
// address: 0x100378c18
// body: available
// range: 0x100378c18-0x100378cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100378c18(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  __uint64 _Var5;
  long *unaff_x20;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  undefined1 local_50;
  
  lVar1 = *unaff_x20;
  lVar3 = unaff_x20[1];
  lVar2 = unaff_x20[2];
  lVar4 = unaff_x20[3];
  lStack_68 = unaff_x20[9];
  local_70 = unaff_x20[8];
  lStack_58 = unaff_x20[0xb];
  lStack_60 = unaff_x20[10];
  local_50 = (undefined1)unaff_x20[0xc];
  lStack_88 = unaff_x20[5];
  local_90 = unaff_x20[4];
  lStack_78 = unaff_x20[7];
  lStack_80 = unaff_x20[6];
  if (lVar1 == 0) {
    _Var5 = 0;
  }
  else {
    if (lVar1 != 1) {
      Swift::Hasher::_combine(2,param_2);
      FUN_10034dfbc(param_1,lVar1,lVar3,lVar2,lVar4);
      goto LAB_100378c9c;
    }
    _Var5 = 1;
  }
  Swift::Hasher::_combine(_Var5,param_2);
LAB_100378c9c:
  FUN_10033aa7c(&local_90,FUN_1003415b4);
  FUN_10039cb30(param_1);
  FUN_10033aa7c(&local_90,FUN_100341668);
  return;
}

