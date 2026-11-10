// rea decompile_all
// name: FUN_1003225d8
// address: 0x1003225d8
// body: available
// range: 0x1003225d8-0x10032273f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003225d8(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 auStack_58 [20];
  int local_44;
  
  plVar4 = param_1;
  FUN_100309a14();
  if (plVar4 == (long *)0x0) {
    return (long *)0x0;
  }
  FUN_10030a388(*param_1 + 8);
  uVar1 = *(ulong *)*param_1;
  FUN_100322740(uVar1,1,param_2,&local_44);
  if ((int)uVar1 < 0) {
    FUN_10030a3c0(*param_1 + 8);
    plVar3 = param_1;
    FUN_1003221dc(param_1,1,param_2,auStack_58);
    if ((int)plVar3 != 0) {
      FUN_1003224bc(auStack_58);
      FUN_10030a388(*param_1 + 8);
      uVar1 = *(ulong *)*param_1;
      FUN_100322740(uVar1,1,param_2,&local_44);
      if (-1 < (int)uVar1) goto LAB_10032262c;
      FUN_10030a3c0(*param_1 + 8);
    }
    FUN_100309ab4(plVar4);
LAB_100322720:
    plVar4 = (long *)0x0;
  }
  else {
LAB_10032262c:
    if (0 < local_44) {
      iVar6 = 0;
      uVar1 = uVar1 & 0xffffffff;
      do {
        lVar2 = *(long *)*param_1;
        FUN_100309a68(lVar2,uVar1);
        uVar5 = *(undefined8 *)(lVar2 + 8);
        plVar3 = plVar4;
        FUN_100309f78(plVar4,uVar5);
        if (plVar3 == (long *)0x0) {
          FUN_10030a3c0(*param_1 + 8);
          FUN_100309ae4(plVar4,FUN_100322c0c,FUN_10032a7b4);
          goto LAB_100322720;
        }
        FUN_10032ad64(uVar5);
        iVar6 = iVar6 + 1;
        uVar1 = uVar1 + 1;
      } while (iVar6 < local_44);
    }
    FUN_10030a3c0(*param_1 + 8);
  }
  return plVar4;
}

