// rea decompile_all
// name: FUN_1002f1ae0
// address: 0x1002f1ae0
// body: available
// range: 0x1002f1ae0-0x1002f1beb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1002f1ae0(uint *param_1,ulong param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  uVar2 = param_3[0x1a];
  uVar5 = (ulong)uVar2;
  if (0x3f < uVar2) {
    FUN_10032f010();
    puVar3 = param_1;
    goto LAB_1002f1be8;
  }
  puVar1 = param_3 + 10;
  uVar6 = *(undefined8 *)(param_3 + 8);
  *(undefined1 *)((long)puVar1 + uVar5) = 0x80;
  lVar4 = uVar5 + 1;
  if (uVar2 < 0x38) {
    if (lVar4 != 0x38) goto LAB_1002f1b60;
  }
  else {
    if (uVar2 != 0x3f) {
      _bzero((void *)((long)puVar1 + lVar4),0x3f - uVar5);
    }
    FUN_1002f4180(param_3,puVar1,1);
    lVar4 = 0;
LAB_1002f1b60:
    _bzero((void *)((long)puVar1 + lVar4),0x38 - lVar4);
  }
  uVar6 = NEON_rev32(uVar6,1);
  uVar6 = NEON_rev64(uVar6,4);
  *(undefined8 *)(param_3 + 0x18) = uVar6;
  FUN_1002f4180(param_3,puVar1,1);
  puVar3 = (uint *)0x0;
  param_3[0x1a] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  puVar1[0] = 0;
  puVar1[1] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x18] = 0;
  param_3[0x19] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  if (param_2 < 0x21) {
    if ((param_2 & 3) != 0) {
LAB_1002f1be8:
      FUN_10032efe8();
      FUN_1002f4180();
      return puVar3;
    }
    if (param_2 != 0) {
      param_2 = param_2 >> 2;
      do {
        uVar2 = (*param_3 & 0xff00ff00) >> 8 | (*param_3 & 0xff00ff) << 8;
        *param_1 = uVar2 >> 0x10 | uVar2 << 0x10;
        param_2 = param_2 - 1;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      } while (param_2 != 0);
    }
    puVar3 = (uint *)0x1;
  }
  return puVar3;
}

