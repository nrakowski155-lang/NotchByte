// rea decompile_all
// name: FUN_1001b8044
// address: 0x1001b8044
// body: available
// range: 0x1001b8044-0x1001b8257 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b8044(long param_1,undefined8 param_2,long param_3,long param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long local_80;
  long local_58;
  
  local_80 = 0;
  lVar8 = 0;
  puVar7 = (ulong *)(param_3 + 0x38);
  uVar6 = 1L << ((ulong)*(byte *)(param_3 + 0x20) & 0x3f);
  uVar12 = 0xffffffffffffffff;
  if ((long)uVar6 < 0x40) {
    uVar12 = ~(-1L << (uVar6 & 0x3f));
  }
  uVar12 = uVar12 & *puVar7;
  uVar6 = uVar6 + 0x3f >> 6;
  do {
    if (uVar12 == 0) {
      lVar5 = lVar8 + 1;
      if (SCARRY8(lVar8,1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001b8258);
        (*pcVar1)();
      }
      if ((long)uVar6 <= lVar5) {
LAB_1001b8218:
        _swift_retain(param_3);
        FUN_1001b7574(param_1,param_2,local_80,param_3);
        return;
      }
      uVar12 = puVar7[lVar5];
      if (uVar12 == 0) {
        lVar5 = lVar8 + 2;
        if ((long)uVar6 <= lVar5) goto LAB_1001b8218;
        uVar12 = puVar7[lVar5];
        if (uVar12 == 0) {
          lVar5 = lVar8 + 3;
          if ((long)uVar6 <= lVar5) goto LAB_1001b8218;
          uVar12 = puVar7[lVar5];
          if (uVar12 == 0) {
            do {
              lVar5 = lVar8;
              if ((long)uVar6 <= lVar5 + 4) goto LAB_1001b8218;
              uVar12 = *(ulong *)(param_3 + 0x58 + lVar5 * 8);
              lVar8 = lVar5 + 1;
            } while (uVar12 == 0);
            lVar5 = lVar5 + 4;
          }
        }
      }
      uVar10 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar12 - 1 & uVar12;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar5 << 6;
      lVar8 = lVar5;
    }
    else {
      uVar10 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
      uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      uVar12 = uVar12 - 1 & uVar12;
      uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) | lVar8 << 6;
    }
    uVar11 = (ulong)*(byte *)(*(long *)(param_3 + 0x30) + uVar10);
    puVar3 = &DAT_100625208;
    _swift_getKeyPath(&DAT_100625208);
    puVar4 = &DAT_100766250;
    local_58 = param_4;
    FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
    Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    uVar9 = *(undefined8 *)(param_4 + 0x28);
    _swift_bridgeObjectRetain(uVar9);
    FUN_1001ab2ec(uVar11,uVar9);
    _swift_bridgeObjectRelease(uVar9);
    if ((uVar11 & 1) != 0) {
      uVar11 = uVar10 >> 3 & 0x1ffffffffffffff8;
      *(ulong *)(param_1 + uVar11) = *(ulong *)(param_1 + uVar11) | 1L << (uVar10 & 0x3f);
      bVar2 = SCARRY8(local_80,1);
      local_80 = local_80 + 1;
      if (bVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001b8218);
        (*pcVar1)();
      }
    }
  } while( true );
}

