// rea decompile_all
// name: FUN_1003d4218
// address: 0x1003d4218
// body: available
// range: 0x1003d4218-0x1003d42e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003d4218(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*param_1 != 0) {
    if (*param_2 != 0) {
      *param_1 = *param_2;
      _swift_unknownObjectRelease();
      param_1[1] = param_2[1];
      lVar1 = param_2[2];
      param_1[3] = param_2[3];
      param_1[2] = lVar1;
      lVar1 = param_1[4];
      param_1[4] = param_2[4];
      _swift_unknownObjectRelease(lVar1);
      param_1[5] = param_2[5];
      lVar1 = param_2[6];
      param_1[7] = param_2[7];
      param_1[6] = lVar1;
      goto LAB_1003d4290;
    }
    FUN_1003d41b0(param_1);
  }
  lVar1 = *param_2;
  lVar3 = param_2[3];
  lVar2 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = lVar1;
  param_1[3] = lVar3;
  param_1[2] = lVar2;
  lVar1 = param_2[4];
  lVar3 = param_2[7];
  lVar2 = param_2[6];
  param_1[5] = param_2[5];
  param_1[4] = lVar1;
  param_1[7] = lVar3;
  param_1[6] = lVar2;
LAB_1003d4290:
  lVar1 = param_1[8];
  param_1[8] = param_2[8];
  _swift_unknownObjectRelease(lVar1);
  param_1[9] = param_2[9];
  lVar1 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = lVar1;
  lVar1 = param_1[0xc];
  param_1[0xc] = param_2[0xc];
  _swift_unknownObjectRelease(lVar1);
  param_1[0xd] = param_2[0xd];
  lVar1 = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = lVar1;
  param_1[0x10] = param_2[0x10];
  return param_1;
}

