// rea decompile_all
// name: FUN_100329c40
// address: 0x100329c40
// body: available
// range: 0x100329c40-0x100329dff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100329c40(undefined8 *param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 **ppuVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  undefined8 *local_60;
  undefined8 local_58;
  
  ppuVar6 = &local_60;
  iVar1 = (int)&local_60;
  puVar8 = (ulong *)*param_1;
  if ((int)puVar8[1] == 0) {
LAB_100329d84:
    uVar2 = *(ulong *)puVar8[2];
    if (param_2 != (long *)0x0) {
      if ((uVar2 & 0xffffffff) != 0) {
        _memcpy((void *)*param_2,(void *)((ulong *)puVar8[2])[1],(long)(int)uVar2);
      }
      *param_2 = *param_2 + (long)(int)uVar2;
      return uVar2;
    }
    return uVar2;
  }
  FUN_100309a14();
  if (param_1 != (undefined8 *)0x0) {
    uVar2 = *puVar8;
    FUN_100309a1c();
    if (uVar2 != 0) {
      uVar2 = 0;
      uVar9 = 0;
      iVar10 = -1;
      do {
        uVar3 = *puVar8;
        FUN_100309a68(uVar3,uVar2);
        if (*(int *)(uVar3 + 0x10) != iVar10) {
          uVar9 = uVar3;
          FUN_100309a14();
          if (uVar9 == 0) goto LAB_100329dc4;
          puVar4 = param_1;
          FUN_100309f78(param_1,uVar9);
          if (puVar4 == (undefined8 *)0x0) {
            FUN_100309ab4(uVar9);
            goto LAB_100329dc4;
          }
          iVar10 = *(int *)(uVar3 + 0x10);
        }
        uVar5 = uVar9;
        FUN_100309f78(uVar9,uVar3);
        if (uVar5 == 0) goto LAB_100329dc4;
        uVar2 = uVar2 + 1;
        uVar3 = *puVar8;
        FUN_100309a1c();
      } while (uVar2 < uVar3);
    }
    local_60 = param_1;
    FUN_10029c330(&local_60,0,&DAT_10072f128,0xffffffff,0);
    if (0 < (int)ppuVar6) {
      uVar2 = puVar8[2];
      FUN_1002a1f9c(uVar2,(ulong)ppuVar6 & 0xffffffff);
      if (uVar2 != 0) {
        local_58 = *(undefined8 *)(puVar8[2] + 8);
        FUN_10029c330(&local_60,&local_58,&DAT_10072f128,0xffffffff,0);
        if (0 < iVar1) {
          FUN_100309ae4(param_1,FUN_10032a184,thunk_FUN_100309ab4);
          *(undefined4 *)(puVar8 + 1) = 0;
          puVar7 = puVar8;
          FUN_100329e0c();
          if ((int)puVar7 == 0) {
            return 0xffffffff;
          }
          goto LAB_100329d84;
        }
      }
    }
  }
LAB_100329dc4:
  FUN_100309ae4(param_1,FUN_10032a184,thunk_FUN_100309ab4);
  return 0xffffffff;
}

