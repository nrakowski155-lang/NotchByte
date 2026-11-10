// rea decompile_all
// name: FUN_100405b1c
// address: 0x100405b1c
// body: available
// range: 0x100405b1c-0x100405c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100405c84 to 0x100350448 FUN_100350448 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100405b1c(ulong param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  uVar6 = 0;
  uVar2 = param_1;
  FUN_100423ec8();
  if ((uVar2 & 1) != 0) {
    lVar3 = 0;
    FUN_100344010();
    lVar5 = param_1 + (long)*(int *)(lVar3 + 0x14);
    uVar2 = *(ulong *)(lVar5 + 8);
    lVar1 = param_2 + *(int *)(lVar3 + 0x14);
    FUN_10034e458(uVar2,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18),
                  *(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),
                  *(undefined8 *)(lVar1 + 0x18));
    if ((uVar2 & 1) != 0) {
      puVar4 = (undefined8 *)(param_1 + (long)*(int *)(lVar3 + 0x18));
      uStack_a8 = puVar4[5];
      local_b0 = puVar4[4];
      uStack_98 = puVar4[7];
      uStack_a0 = puVar4[6];
      local_90 = *(undefined1 *)(puVar4 + 8);
      uStack_c8 = puVar4[1];
      local_d0 = *puVar4;
      uStack_b8 = puVar4[3];
      uStack_c0 = puVar4[2];
      puVar4 = (undefined8 *)(param_2 + *(int *)(lVar3 + 0x18));
      local_40 = *(undefined1 *)(puVar4 + 8);
      uStack_58 = puVar4[5];
      local_60 = puVar4[4];
      uStack_48 = puVar4[7];
      uStack_50 = puVar4[6];
      uStack_78 = puVar4[1];
      local_80 = *puVar4;
      uStack_68 = puVar4[3];
      uStack_70 = puVar4[2];
      puVar4 = &local_d0;
      FUN_1003d4d78(puVar4,&local_80);
      if (((ulong)puVar4 & 1) != 0) {
        puVar4 = (undefined8 *)(param_1 + (long)*(int *)(lVar3 + 0x1c));
        uStack_128 = puVar4[5];
        local_130 = puVar4[4];
        uStack_118 = puVar4[7];
        uStack_120 = puVar4[6];
        uStack_148 = puVar4[1];
        local_150 = *puVar4;
        uStack_138 = puVar4[3];
        uStack_140 = puVar4[2];
        puVar4 = (undefined8 *)(param_2 + *(int *)(lVar3 + 0x1c));
        uStack_e8 = puVar4[5];
        local_f0 = puVar4[4];
        uStack_d8 = puVar4[7];
        uStack_e0 = puVar4[6];
        uStack_108 = puVar4[1];
        local_110 = *puVar4;
        uStack_f8 = puVar4[3];
        uStack_100 = puVar4[2];
        FUN_1003d6f28(&local_150,&local_110);
        if ((uVar6 & 1) != 0) {
          lVar5 = param_1 + (long)*(int *)(lVar3 + 0x20);
          uVar6 = *(ulong *)(lVar5 + 8);
          lVar1 = param_2 + *(int *)(lVar3 + 0x20);
          FUN_10034e458(uVar6,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18),
                        *(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),
                        *(undefined8 *)(lVar1 + 0x18));
          if ((uVar6 & 1) != 0) {
            lVar5 = param_1 + (long)*(int *)(lVar3 + 0x24);
            uVar6 = *(ulong *)(lVar5 + 8);
            lVar1 = param_2 + *(int *)(lVar3 + 0x24);
            FUN_10034e458(uVar6,*(undefined8 *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 0x18),
                          *(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),
                          *(undefined8 *)(lVar1 + 0x18));
            if ((uVar6 & 1) != 0) {
              lVar5 = 0;
              FUN_1003f25bc();
              uVar6 = *(ulong *)(param_1 + (long)*(int *)(lVar5 + 0x14));
              FUN_10034f078(uVar6,*(undefined8 *)(param_2 + *(int *)(lVar5 + 0x14)));
              if ((uVar6 & 1) != 0) {
                uVar7 = *(undefined8 *)(param_1 + (long)*(int *)(lVar5 + 0x18));
                FUN_100350448(uVar7,*(undefined8 *)(param_2 + *(int *)(lVar5 + 0x18)));
                return uVar7;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

