// rea decompile_all
// name: FUN_100320b04
// address: 0x100320b04
// body: available
// range: 0x100320b04-0x100320bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100320b04(void *param_1,size_t param_2,void *param_3,ulong param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  
  if (param_2 != param_4) {
    return 0;
  }
  uVar2 = 0;
  pvVar4 = param_3;
  pvVar5 = param_1;
  do {
    uVar3 = uVar2;
    pvVar5 = (void *)((long)pvVar5 + -1);
    pvVar4 = (void *)((long)pvVar4 + -1);
    if (param_2 == uVar3) goto LAB_100320b90;
  } while ((*(char *)((long)pvVar5 + param_2) != '@') &&
          (uVar2 = uVar3 + 1, *(char *)((long)pvVar4 + param_2) != '@'));
  uVar2 = (long)pvVar5 + param_2;
  FUN_100320bd4(uVar2,uVar3 + 1,(long)pvVar4 + param_2,uVar3 + 1);
  if ((int)uVar2 != 0) {
    if (param_2 - 1 == uVar3) {
LAB_100320b90:
      if (param_2 == 0) {
        return 1;
      }
    }
    else {
      param_2 = ~uVar3 + param_2;
    }
    iVar1 = _memcmp(param_1,param_3,param_2);
    uVar2 = (ulong)(iVar1 == 0);
  }
  return uVar2;
}

