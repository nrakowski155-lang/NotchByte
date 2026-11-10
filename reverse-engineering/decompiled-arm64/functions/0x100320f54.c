// rea decompile_all
// name: FUN_100320f54
// address: 0x100320f54
// body: available
// range: 0x100320f54-0x1003210c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_100320f54(int *param_1,int param_2,code *param_3,undefined8 param_4,int param_5,
                    void *param_6,size_t param_7,long *param_8)

{
  int iVar1;
  void *pvVar2;
  void **ppvVar3;
  void *pvVar4;
  long lVar5;
  void *local_58;
  
  pvVar2 = *(void **)(param_1 + 2);
  if (pvVar2 != (void *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (param_2 < 1) {
        ppvVar3 = &local_58;
        FUN_100298c10(ppvVar3,param_1);
        if (-1 < (int)ppvVar3) {
          if ((param_5 == 2) &&
             (pvVar2 = local_58, FUN_100320160(local_58,(ulong)ppvVar3 & 0xffffffff),
             (int)pvVar2 == 0)) {
            pvVar2 = (void *)0x0;
          }
          else {
            pvVar2 = local_58;
            (*param_3)(local_58,(ulong)ppvVar3 & 0xffffffff,param_6,param_7,param_4);
            if ((param_8 != (long *)0x0) && (0 < (int)pvVar2)) {
              pvVar4 = local_58;
              FUN_1002fca6c(local_58,(ulong)ppvVar3 & 0xffffffff);
              *param_8 = (long)pvVar4;
              if (pvVar4 == (void *)0x0) {
                return (void *)0xffffffff;
              }
            }
          }
          FUN_1002fc508(local_58);
          return pvVar2;
        }
      }
      else {
        if (param_1[1] != param_2) {
          return (void *)0x0;
        }
        if (param_2 == 0x16) {
          (*param_3)(pvVar2,(long)iVar1,param_6,param_7,param_4);
        }
        else {
          if (iVar1 != (int)param_7) {
            return (void *)0x0;
          }
          if ((param_7 != 0) && (iVar1 = _memcmp(pvVar2,param_6,param_7), iVar1 != 0)) {
            return (void *)0x0;
          }
          pvVar2 = (void *)0x1;
        }
        if (param_8 == (long *)0x0) {
          return pvVar2;
        }
        if ((int)pvVar2 < 1) {
          return pvVar2;
        }
        lVar5 = *(long *)(param_1 + 2);
        FUN_1002fca6c(lVar5,(long)*param_1);
        *param_8 = lVar5;
        if (lVar5 != 0) {
          return pvVar2;
        }
      }
      return (void *)0xffffffff;
    }
  }
  return (void *)0x0;
}

