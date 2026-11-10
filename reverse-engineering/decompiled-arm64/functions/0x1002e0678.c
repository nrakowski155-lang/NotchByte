// rea decompile_all
// name: FUN_1002e0678
// address: 0x1002e0678
// body: available
// range: 0x1002e0678-0x1002e06d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002e0678(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  undefined1 auStack_98 [32];
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  
  if (*(int *)(param_1 + 0x108) == 4) {
    lVar1 = param_2;
    FUN_1002eba80(param_2,param_3,*(undefined8 *)(param_1 + 0x100));
    if ((int)lVar1 != 0) {
      FUN_1002e3b54(param_1,param_2,param_2);
      lVar1 = 1;
    }
    return lVar1;
  }
  FUN_10032e4a8();
  lStack_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_1002e403c();
  if ((int)lVar1 != 0) goto LAB_1002e070c;
  if (*(int *)(param_1 + 0x108) == 4) {
    if (*(int *)(param_1 + 0x148) == 4) {
      FUN_1002ea660(auStack_98,param_2 + 0x90,param_2 + 0x90);
      FUN_1002ea660(&lStack_78,param_3,auStack_98);
      FUN_1002ea660(&lStack_b8,param_2,&DAT_100665058);
      if (((lStack_78 == lStack_b8 && lStack_70 == lStack_b0) && lStack_68 == lStack_a8) &&
          lStack_60 == lStack_a0) {
LAB_1002e080c:
        lVar1 = 1;
      }
      else {
        plVar2 = &lStack_78;
        FUN_1002c7750(plVar2,param_3,*(undefined8 *)(param_1 + 0x100),4);
        if (plVar2 == (long *)0x0) {
          plVar2 = &lStack_78;
          FUN_1002c8b7c(plVar2,*(undefined8 *)(param_1 + 0x140),4);
          if (((int)plVar2 != 0) &&
             (FUN_1002ea660(&lStack_78,&lStack_78,auStack_98),
             ((lStack_78 == lStack_b8 && lStack_70 == lStack_b0) && lStack_68 == lStack_a8) &&
             lStack_60 == lStack_a0)) goto LAB_1002e080c;
        }
LAB_1002e070c:
        lVar1 = 0;
      }
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lStack_58) {
        return lVar1;
      }
      goto LAB_1002e081c;
    }
  }
  else {
    FUN_10032e4d0();
  }
  FUN_10032e4f8();
LAB_1002e081c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

