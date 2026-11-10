// rea decompile_all
// name: FUN_10004d614
// address: 0x10004d614
// body: available
// range: 0x10004d614-0x10004d797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10004d614(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *param_2;
  if (*param_1 == 0) {
    if (lVar2 == 0) goto LAB_10004d674;
    lVar1 = param_2[1];
    *param_1 = lVar2;
    param_1[1] = lVar1;
    _swift_retain();
  }
  else if (lVar2 == 0) {
    _swift_release(param_1[1]);
LAB_10004d674:
    lVar2 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = lVar2;
  }
  else {
    lVar1 = param_2[1];
    lVar3 = param_1[1];
    *param_1 = lVar2;
    param_1[1] = lVar1;
    _swift_retain();
    _swift_release(lVar3);
  }
  lVar2 = param_2[2];
  if (param_1[2] == 0) {
    if (lVar2 == 0) goto LAB_10004d6cc;
    lVar1 = param_2[3];
    param_1[2] = lVar2;
    param_1[3] = lVar1;
    _swift_retain();
  }
  else if (lVar2 == 0) {
    _swift_release(param_1[3]);
LAB_10004d6cc:
    lVar2 = param_2[2];
    param_1[3] = param_2[3];
    param_1[2] = lVar2;
  }
  else {
    lVar1 = param_2[3];
    lVar3 = param_1[3];
    param_1[2] = lVar2;
    param_1[3] = lVar1;
    _swift_retain();
    _swift_release(lVar3);
  }
  lVar2 = param_2[4];
  if (param_1[4] == 0) {
    if (lVar2 != 0) {
      lVar1 = param_2[5];
      param_1[4] = lVar2;
      param_1[5] = lVar1;
      _swift_retain();
      goto LAB_10004d72c;
    }
  }
  else {
    if (lVar2 != 0) {
      lVar1 = param_2[5];
      lVar3 = param_1[5];
      param_1[4] = lVar2;
      param_1[5] = lVar1;
      _swift_retain();
      _swift_release(lVar3);
      goto LAB_10004d72c;
    }
    _swift_release(param_1[5]);
  }
  lVar2 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = lVar2;
LAB_10004d72c:
  lVar2 = param_2[6];
  if (param_1[6] == 0) {
    if (lVar2 != 0) {
      lVar1 = param_2[7];
      param_1[6] = lVar2;
      param_1[7] = lVar1;
      _swift_retain();
      return param_1;
    }
  }
  else {
    if (lVar2 != 0) {
      lVar1 = param_2[7];
      lVar3 = param_1[7];
      param_1[6] = lVar2;
      param_1[7] = lVar1;
      _swift_retain();
      _swift_release(lVar3);
      return param_1;
    }
    _swift_release(param_1[7]);
  }
  lVar2 = param_2[6];
  param_1[7] = param_2[7];
  param_1[6] = lVar2;
  return param_1;
}

