// rea decompile_all
// name: FUN_100426810
// address: 0x100426810
// body: available
// range: 0x100426810-0x1004268db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100426810(long *param_1,long *param_2)

{
  uint uVar1;
  ushort uVar3;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long lStack_30;
  long lStack_28;
  long local_20;
  long *plVar2;
  
  lStack_68 = param_1[1];
  local_70 = *param_1;
  lStack_58 = param_1[3];
  lStack_60 = param_1[2];
  local_50 = param_1[4];
  lStack_48 = param_1[5];
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    lStack_38 = param_1[7];
    local_40 = param_1[6];
    lStack_28 = param_1[9];
    lStack_30 = param_1[8];
    local_20 = param_1[10];
    if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
      uVar1 = 0;
    }
    else {
      lStack_a8 = param_2[5];
      local_b0 = param_2[4];
      lStack_98 = param_2[7];
      lStack_a0 = param_2[6];
      lStack_88 = param_2[9];
      local_90 = param_2[8];
      local_80 = param_2[10];
      lStack_c8 = param_2[1];
      local_d0 = *param_2;
      lStack_b8 = param_2[3];
      lStack_c0 = param_2[2];
      plVar2 = &local_70;
      thunk_FUN_1004461e8(plVar2,&local_d0);
      uVar1 = (uint)plVar2;
    }
    return uVar1 & 1;
  }
  if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
    return 0;
  }
  uVar3 = NEON_uminv(CONCAT26(-(ushort)(lStack_58 == param_2[3]),
                              CONCAT24(-(ushort)(lStack_60 == param_2[2]),
                                       CONCAT22(-(ushort)(lStack_68 == param_2[1]),
                                                -(ushort)(local_70 == *param_2)))),2);
  uVar1 = 0;
  if (lStack_48 == param_2[5]) {
    uVar1 = (uint)uVar3 & (uint)(local_50 == param_2[4]);
  }
  return uVar1;
}

