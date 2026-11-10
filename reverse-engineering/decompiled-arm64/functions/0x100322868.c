// rea decompile_all
// name: FUN_100322868
// address: 0x100322868
// body: available
// range: 0x100322868-0x1003229a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100322868(long *param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 auStack_58 [20];
  int local_44;
  
  plVar1 = param_1;
  FUN_100309a14();
  if (plVar1 != (long *)0x0) {
    plVar2 = param_1;
    FUN_1003221dc(param_1,2,param_2,auStack_58);
    if ((int)plVar2 != 0) {
      FUN_1003224bc(auStack_58);
      FUN_10030a388(*param_1 + 8);
      uVar3 = *(ulong *)*param_1;
      FUN_100322740(uVar3,2,param_2,&local_44);
      if (-1 < (int)uVar3) {
        if (0 < local_44) {
          iVar6 = 0;
          uVar3 = uVar3 & 0xffffffff;
          do {
            lVar4 = *(long *)*param_1;
            FUN_100309a68(lVar4,uVar3);
            uVar5 = *(undefined8 *)(lVar4 + 8);
            FUN_100326a28(uVar5);
            plVar2 = plVar1;
            FUN_100309f78(plVar1,uVar5);
            if (plVar2 == (long *)0x0) {
              FUN_10030a3c0(*param_1 + 8);
              FUN_100329194(uVar5);
              FUN_100309ae4(plVar1,FUN_100322c18,FUN_100329194);
              return (long *)0x0;
            }
            iVar6 = iVar6 + 1;
            uVar3 = uVar3 + 1;
          } while (iVar6 < local_44);
        }
        FUN_10030a3c0(*param_1 + 8);
        return plVar1;
      }
      FUN_10030a3c0(*param_1 + 8);
    }
    FUN_100309ab4(plVar1);
  }
  return (long *)0x0;
}

