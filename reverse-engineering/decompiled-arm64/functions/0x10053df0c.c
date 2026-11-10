// rea decompile_all
// name: FUN_10053df0c
// address: 0x10053df0c
// body: available
// range: 0x10053df0c-0x10053e0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053df0c(byte *param_1,byte param_2,long param_3,undefined8 param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0x24;
  param_1[0x37] = 0x40;
  lVar2 = 0;
  FUN_10053f90c();
  iVar1 = *(int *)(lVar2 + 0x24);
  puVar3 = &DAT_10067d910;
  _swift_getKeyPath();
  *(undefined **)(param_1 + iVar1) = puVar3;
  puVar3 = &DAT_10077fba8;
  FUN_1001be828(&DAT_10077fba8);
  _swift_storeEnumTagMultiPayload(param_1 + iVar1,puVar3,0);
  *param_1 = param_2;
  if (param_3 == 0) {
    if (param_2 < 2) {
      if (param_2 == 0) {
        if (DAT_10077e7c8 != -1) {
          _swift_once(&DAT_10077e7c8,FUN_100567ccc);
        }
        plVar4 = &DAT_1007846e8;
      }
      else {
        if (DAT_10077e7c0 != -1) {
          _swift_once(&DAT_10077e7c0,FUN_100567c78);
        }
        plVar4 = &DAT_1007846e0;
      }
    }
    else if (param_2 == 2) {
      if (DAT_10077e7e0 != -1) {
        _swift_once(&DAT_10077e7e0,FUN_100567dbc);
      }
      plVar4 = &DAT_100784700;
    }
    else if (param_2 == 3) {
      if (DAT_10077e7d8 != -1) {
        _swift_once(&DAT_10077e7d8,FUN_100567d70);
      }
      plVar4 = &DAT_1007846f8;
    }
    else {
      if (DAT_10077e7e8 != -1) {
        _swift_once(&DAT_10077e7e8,FUN_100567e14);
      }
      plVar4 = &DAT_100784708;
    }
    param_3 = *plVar4;
    _swift_retain(param_3);
  }
  *(undefined8 *)(param_1 + 0x18) = param_4;
  *(undefined8 *)(param_1 + 0x20) = param_5;
  *(undefined8 *)(param_1 + 0x28) = param_6;
  *(long *)(param_1 + 8) = param_3;
  *(undefined8 *)(param_1 + 0x10) = param_7;
  return;
}

